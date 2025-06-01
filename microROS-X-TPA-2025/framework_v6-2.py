import math
import time
import subprocess
import threading
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import LaserScan
from geometry_msgs.msg import Twist
from std_msgs.msg import UInt16
from std_msgs.msg import Int32
from yahboomcar_msgs.msg import PointArray

class WalkAndTurnNode(Node):
    def __init__(self):
        super().__init__('walk_and_beep_turn')
        self.cmd_pub = self.create_publisher(Twist, '/cmd_vel', 10)
        self.beep_pub = self.create_publisher(UInt16, '/beep', 10)
        self.lidar_sub = self.create_subscription(LaserScan, '/scan', self.lidar_callback, 10)
        self.lidar_msg = None
        self.pose_sub = self.create_subscription(PointArray,"/mediapipe/points",self.poseDetector_callback,3)
        self.servo_pub = self.create_publisher(Int32, "/servo_s1", 10)

        self.config_distance_diff_degree = 4

        self.human_warning = 0 # ตรวจสอบการตรวจพบมนุษย์

        self.shoot_cube_step = 0

        self.step = 100
        self.next_step = None

        self.timer = self.create_timer(0.1, self.test_walk_detect_back_v2)
        self.get_logger().info("__init__ end")

    def lidar_callback(self, msg):
        self.get_logger().info("lidar_callback")

        self.lidar_msg = msg
        self.display_lidar()

    def poseDetector_callback(self, msg):
        """ ตรวจสอบมนุษย์ """
        #self.get_logger().info(f' การตรวจพบมนุษย์ = {self.human_warning} จำนวนจุด = {len(msg.points)}')
        if len(msg.points) > 0 :
            self.human_warning += 1 # พบเพิ่มทีละ 1 
        else:
            self.human_warning -= 2 # เมื่อไม่พบลบครั้งละ 2
        if self.human_warning < 0 : # ป้องกันให้ไม่ต่ำไปกว่า 0
            self.human_warning = 0 

    def display_lidar(self):
        ranges = self.lidar_msg.ranges
        angle_min = self.lidar_msg.angle_min
        angle_increment = self.lidar_msg.angle_increment

        #self.get_logger().info(" ".join(f"{d:.4f}" for d in ranges))
        #self.get_logger().info("angle_min: " + str(angle_min))
        #self.get_logger().info("angle_increment: " + str(angle_increment))

    def get_distance_at_degree(self, target_degree):
        ranges = self.lidar_msg.ranges
        angle_min = self.lidar_msg.angle_min
        angle_increment = self.lidar_msg.angle_increment

        target_angle = math.radians(target_degree)

        idx = int((target_angle - angle_min) / angle_increment)
        idx = max(0, min(len(ranges)-1, idx))
        return ranges[idx]

    def get_min_distance_at_angle(self, start_degree, end_degree):
        ranges = self.lidar_msg.ranges
        angle_min = self.lidar_msg.angle_min
        angle_increment = self.lidar_msg.angle_increment

        start_angle = math.radians(start_degree)
        end_angle = math.radians(end_degree)

        start_idx = int((start_angle - angle_min) / angle_increment)
        end_idx = int((end_angle - angle_min) / angle_increment)

        start_idx = max(0, start_idx)
        end_idx = min(len(ranges)-1, end_idx)

        target_ranges = ranges[start_idx:end_idx+1]

        self.get_logger().info(" ".join(f"{d:.4f}" for d in target_ranges))

        min_distance = None
        for d in target_ranges:
            if 0.01 < d and (min_distance is None or min_distance > d):
                min_distance = d
        return min_distance

    def get_max_distance_at_angle(self, start_degree, end_degree):
        ranges = self.lidar_msg.ranges
        angle_min = self.lidar_msg.angle_min
        angle_increment = self.lidar_msg.angle_increment

        start_angle = math.radians(start_degree)
        end_angle = math.radians(end_degree)

        start_idx = int((start_angle - angle_min) / angle_increment)
        end_idx = int((end_angle - angle_min) / angle_increment)

        start_idx = max(0, start_idx)
        end_idx = min(len(ranges)-1, end_idx)

        target_ranges = ranges[start_idx:end_idx+1]
        self.get_logger().info(str(start_idx) + " " + str(end_idx))

        self.get_logger().info(" ".join(f"{d:.4f}" for d in target_ranges))

        max_distance = None
        for d in target_ranges:
            if 0.01 < d and (max_distance is None or max_distance < d):
                max_distance = d
        return max_distance

    def get_min_front_distance(self):
        self.get_logger().info("get_min_front_distance")

        return self.get_min_distance_at_angle(0 - self.config_distance_diff_degree, 0 + self.config_distance_diff_degree)

    def get_max_front_distance(self):
        self.get_logger().info("get_max_front_distance")

        return self.get_max_distance_at_angle(0 - self.config_distance_diff_degree, 0 + self.config_distance_diff_degree)

    def get_max_front_left_distance(self):
        self.get_logger().info("get_max_front_left_distance")

        return self.get_max_distance_at_angle(0 + 30 - self.config_distance_diff_degree, 0 + 30 + self.config_distance_diff_degree)

    def get_max_front_right_distance(self):
        self.get_logger().info("get_max_front_right_distance")
        
        return self.get_max_distance_at_angle(0 - 30 - self.config_distance_diff_degree, 0 - 30 + self.config_distance_diff_degree)

    def get_min_back_distance(self):
        self.get_logger().info("get_min_back_distance")

        return min(self.get_min_distance_at_angle(-180, -180 + self.config_distance_diff_degree), self.get_min_distance_at_angle(180 - self.config_distance_diff_degree, 179))

    def get_max_back_distance(self):
        self.get_logger().info("get_max_back_distance")
        
        return max(self.get_max_distance_at_angle(-180, -180 + self.config_distance_diff_degree), self.get_max_distance_at_angle(180 - self.config_distance_diff_degree, 179))

    def get_max_back_left_distance(self):
        self.get_logger().info("get_max_back_left_distance")

        return self.get_max_distance_at_angle(180 - 30 - self.config_distance_diff_degree, 180 - 30 + self.config_distance_diff_degree)

    def get_max_back_right_distance(self):
        self.get_logger().info("get_max_back_right_distance")
        
        return self.get_max_distance_at_angle(-180 + 30 - self.config_distance_diff_degree, -180 + 30 + self.config_distance_diff_degree)

    def get_min_left_distance(self):
        self.get_logger().info("get_min_left_distance")

        return self.get_min_distance_at_angle(90 - self.config_distance_diff_degree, 90 + self.config_distance_diff_degree)

    def get_max_left_distance(self):
        self.get_logger().info("get_max_left_distance")

        return self.get_max_distance_at_angle(90 - self.config_distance_diff_degree, 90 + self.config_distance_diff_degree)

    def get_min_left_front_distance(self):
        self.get_logger().info("get_min_left_front_distance")

        return self.get_min_distance_at_angle(90 - 30 - self.config_distance_diff_degree, 90 - 30 + self.config_distance_diff_degree)

    def get_max_left_front_distance(self):
        self.get_logger().info("get_max_left_front_distance")

        return self.get_max_distance_at_angle(90 - 30 - self.config_distance_diff_degree, 90 - 30 + self.config_distance_diff_degree)

    def get_min_left_back_distance(self):
        self.get_logger().info("get_min_left_back_distance")

        return self.get_min_distance_at_angle(90 + 30 - self.config_distance_diff_degree, 90 + 30 + self.config_distance_diff_degree)

    def get_max_left_back_distance(self):
        self.get_logger().info("get_max_left_back_distance")

        return self.get_max_distance_at_angle(90 + 30 - self.config_distance_diff_degree, 90 + 30 + self.config_distance_diff_degree)

    def get_min_right_distance(self):
        self.get_logger().info("get_min_right_distance")

        return self.get_min_distance_at_angle(-90 - self.config_distance_diff_degree, -90 + self.config_distance_diff_degree)

    def get_max_right_distance(self):
        self.get_logger().info("get_max_right_distance")

        return self.get_max_distance_at_angle(-90 - self.config_distance_diff_degree, -90 + self.config_distance_diff_degree)

    def get_max_right_front_distance(self):
        self.get_logger().info("get_max_right_front_distance")

        return self.get_max_distance_at_angle(-90 + 30 - self.config_distance_diff_degree, -90 + 30 + self.config_distance_diff_degree)

    def get_max_right_back_distance(self):
        self.get_logger().info("get_max_right_back_distance")

        return self.get_max_distance_at_angle(-90 - 30 - self.config_distance_diff_degree, -90 - 30 + self.config_distance_diff_degree)

    def display_all_min_distance(self):
        self.get_logger().info("display_all_min_distance")

        self.get_min_front_distance()
        self.get_min_back_distance()
        self.get_min_left_distance()
        self.get_min_right_distance()

    def display_all_max_distance(self):
        self.get_logger().info("display_all_max_distance")

        self.get_max_front_distance()
        self.get_max_back_distance()
        self.get_max_left_distance()
        self.get_max_right_distance()

    def start_beep(self, time = 0.1):
        beep = UInt16(data=1)
        self.beep_pub.publish(beep)

        self.beep_timer = self.create_timer(time, self.stop_beep)

    def stop_beep(self):
        self.beep_timer.cancel()

        beep = UInt16(data=0)
        self.beep_pub.publish(beep)

    def init_walk(self):
        self.get_logger().info("init_walk")

        twist = Twist()
        twist.linear.x = 0.1
        twist.angular.z = 0.0
        self.cmd_pub.publish(twist)

    def walk_straight(self, linear_x = 0.3):
        self.get_logger().info("walk_straight")

        twist = Twist()
        twist.linear.x = linear_x
        twist.angular.z = 0.0
        self.cmd_pub.publish(twist)

    def walk_straight_slight_left(self, linear_x = 0.3, angular_z = 0.1):
        self.get_logger().info("walk_straight_slight_left")

        twist = Twist()
        twist.linear.x = linear_x
        twist.angular.z = angular_z
        self.cmd_pub.publish(twist)

    def walk_straight_slight_right(self, linear_x = 0.3, angular_z = -0.1):
        self.get_logger().info("walk_straight_slight_right")

        twist = Twist()
        twist.linear.x = linear_x
        twist.angular.z = angular_z
        self.cmd_pub.publish(twist)

    def walk_backward(self, linear_x = -0.3):
        self.get_logger().info("walk_backward")

        twist = Twist()
        twist.linear.x = linear_x
        twist.angular.z = 0.0
        self.cmd_pub.publish(twist)

    def walk_backward_slight_left(self, linear_x = -0.3, angular_z = 0.1):
        self.get_logger().info("walk_backward_slight_left")

        twist = Twist()
        twist.linear.x = linear_x
        twist.angular.z = angular_z
        self.cmd_pub.publish(twist)

    def walk_backward_slight_right(self, linear_x = -0.3, angular_z = -0.1):
        self.get_logger().info("walk_backward_slight_right")

        twist = Twist()
        twist.linear.x = linear_x
        twist.angular.z = angular_z
        self.cmd_pub.publish(twist)

    def turn_left(self, angular_z = 0.5):
        self.get_logger().info("turn_left")

        twist = Twist()
        twist.linear.x = 0.0
        twist.angular.z = angular_z
        self.cmd_pub.publish(twist)

    def turn_right(self, angular_z = -0.5):
        self.get_logger().info("turn_right")

        twist = Twist()
        twist.linear.x = 0.0
        twist.angular.z = angular_z
        self.cmd_pub.publish(twist)

    def walk_until_reach_target_dis(self, target_dis = 0.3):
        self.get_logger().info("walk_until_reach_target_dis")

        front_distance = self.get_max_front_distance()
        if front_distance is not None and (front_distance < target_dis):
            self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

            # สั่ง beep
            self.start_beep()

            # หยุดเดิน
            twist = Twist()
            self.cmd_pub.publish(twist)

            self.step = self.next_step
            return

        self.walk_straight()

    def walk_detect_back(self, target_dis = 0.4):
        self.get_logger().info("walk_detect_back")

        front_distance = self.get_max_front_distance()
        if front_distance is not None and (front_distance < target_dis):
            self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

            # สั่ง beep
            self.start_beep()

            # หยุดเดิน
            twist = Twist()
            self.cmd_pub.publish(twist)

            self.step = self.next_step
            return

        back_left_distance = self.get_max_back_left_distance()
        back_right_distance = self.get_max_back_right_distance()
        self.get_logger().info(str(back_left_distance) + " - " + str(back_right_distance))
        if back_left_distance is not None and back_right_distance is not None and (abs(back_left_distance - back_right_distance) > 0.03):
            if back_left_distance > back_right_distance:
                self.walk_straight_slight_left()
                return
            self.walk_straight_slight_right()
            return

        self.walk_straight()

    def walk_detect_back_v2(self, target_dis = 0.45):
        self.get_logger().info("walk_detect_back_v2")

        back_distance = self.get_max_back_distance()
        if back_distance is not None and (back_distance < target_dis):
            self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

            # สั่ง beep
            self.start_beep()

            # หยุดเดิน
            twist = Twist()
            self.cmd_pub.publish(twist)

            self.step = self.next_step
            return

        back_left_distance = self.get_max_back_left_distance()
        back_right_distance = self.get_max_back_right_distance()
        self.get_logger().info(str(back_left_distance) + " - " + str(back_right_distance))
        if back_left_distance is not None and back_right_distance is not None and (abs(back_left_distance - back_right_distance) > 0.03):
            if back_left_distance > back_right_distance:
                self.walk_straight_slight_left()
                return
            self.walk_straight_slight_right()
            return

        self.walk_straight()

    def walk_near_left_wall(self, target_dis = 0.35):
        self.get_logger().info("walk_near_left_wall")

        left_front_distance = self.get_max_left_front_distance()
        left_back_distance = self.get_max_left_back_distance()
        self.get_logger().info(str(left_front_distance) + " - " + str(left_back_distance))
        if left_front_distance is not None and left_back_distance is not None and (abs(left_front_distance - left_back_distance) > 0.03):
            if left_front_distance > left_back_distance:
                self.turn_left()
                return
            self.turn_right()
            return

        front_distance = self.get_max_front_distance()
        if front_distance is not None and (front_distance < target_dis):
            self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

            # สั่ง beep
            self.start_beep()

            # หยุดเดิน
            twist = Twist()
            self.cmd_pub.publish(twist)

            self.step = self.next_step
            return

        self.walk_straight()

    def walk_near_left_wall_v2(self, target_dis = 0.3):
        self.get_logger().info("walk_near_left_wall_v2")

        front_distance = self.get_max_front_distance()
        if front_distance is not None and (front_distance < target_dis):
            self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

            # สั่ง beep
            self.start_beep()

            # หยุดเดิน
            twist = Twist()
            self.cmd_pub.publish(twist)

            self.step = self.next_step
            return

        left_distance = self.get_max_left_distance()
        if left_distance is not None:
            if left_distance < 0.22:
                self.walk_straight_slight_right()
                return

            if left_distance > 0.28:
                self.walk_straight_slight_left()
                return

        self.walk_straight()

    def walk_backward_until_reach_target_dis(self, target_dis = 0.3):
        self.get_logger().info("walk_backward_until_reach_target_dis")

        back_distance = self.get_max_back_distance()
        if back_distance is not None and (back_distance < target_dis):
            self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

            # สั่ง beep
            self.start_beep()

            # หยุดเดิน
            twist = Twist()
            self.cmd_pub.publish(twist)

            self.step = self.next_step
            return

        self.walk_backward()

    def walk_backward_detect_back(self, target_dis = 0.3):
        self.get_logger().info("walk_backward_detect_back")

        back_left_distance = self.get_max_back_left_distance()
        back_right_distance = self.get_max_back_right_distance()
        self.get_logger().info(str(back_left_distance) + " - " + str(back_right_distance))
        if back_left_distance is not None and back_right_distance is not None and (abs(back_left_distance - back_right_distance) > 0.03):
            if back_left_distance > back_right_distance:
                self.walk_backward_slight_left()
                return
            self.walk_backward_slight_right()
            return

        back_distance = self.get_max_back_distance()
        if back_distance is not None and (back_distance < target_dis):
            self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

            # สั่ง beep
            self.start_beep()

            # หยุดเดิน
            twist = Twist()
            self.cmd_pub.publish(twist)

            self.step = self.next_step
            return

        self.walk_backward()

    def turn_left_90_detect_left(self) :
        self.get_logger().info("turn_left_90_detect_left")
        left_front_distance = self.get_max_left_front_distance()
        if left_front_distance is not None and (left_front_distance < 0.4):
            left_back_distance = self.get_max_left_back_distance()
            if left_back_distance is not None and (left_front_distance - left_back_distance < 0.03):
                self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

                # สั่ง beep
                self.start_beep()

                # หยุดเดิน
                twist = Twist()
                self.cmd_pub.publish(twist)

                self.step = self.next_step
                return

        self.turn_left()

    def turn_right_90_in_corner(self):
        self.get_logger().info("turn_right_90_in_corner")

        front_distance = self.get_max_front_distance()
        if front_distance is not None and (front_distance > 0.5):
            left_front_distance = self.get_max_left_front_distance()
            left_back_distance = self.get_max_left_back_distance()
            if left_front_distance is not None and left_back_distance is not None and (left_back_distance - left_front_distance < 0.03):
                self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

                # สั่ง beep
                self.start_beep()

                # หยุดเดิน
                twist = Twist()
                self.cmd_pub.publish(twist)

                self.step = self.next_step
                return

        self.turn_right()

    def turn_right_90_detect_back(self) :
        self.get_logger().info("turn_right_90_detect_back")
        back_right_distance = self.get_max_back_right_distance()
        if back_right_distance is not None and (back_right_distance < 0.4):
            back_left_distance = self.get_max_back_left_distance()
            if back_left_distance is not None and (back_right_distance - back_left_distance < 0.03):
                self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน")

                # สั่ง beep
                self.start_beep()

                # หยุดเดิน
                twist = Twist()
                self.cmd_pub.publish(twist)

                self.step = self.next_step
                return

        self.turn_right()

    def send_servo_signal(self, value) :
        msg = Int32()
        msg.data = value
        self.servo_pub.publish(msg)

    def shoot_cube(self) :
        if self.shoot_cube_step == 0:
            self.get_logger().info("shoot_cube start")

            self.send_servo_signal(-90)

            self.shoot_cube_step += 1
            return

        if self.shoot_cube_step >= 20:
            self.get_logger().info("shoot_cube end")

            self.send_servo_signal(0)

            self.step = self.next_step

            self.shoot_cube_step = 0
            return

        self.shoot_cube_step += 1

    def test_walk_detect_back(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == 100:
            self.next_step = 1000
            self.walk_detect_back()
            return

        if self.step == 1000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return

    def test_walk_detect_back_v2(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == 100:
            self.next_step = 1000
            self.test_walk_detect_back_v2()
            return

        if self.step == 1000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return

    def test_return(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == 100:
            self.next_step = 200
            self.walk_backward_until_reach_target_dis()
            return

        if self.step == 200:
            self.next_step = 1000
            self.turn_left_90_detect_left()
            return

        if self.step == 1000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return

    def action(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == -100:
            self.next_step = self.sleep_next_step
            self.sleep()
            return

        if self.step == 100:
            self.next_step = 200
            self.walk_near_left_wall(2.1)
            return

        if self.step == 200:
            self.next_step = 250
            self.turn_right_90_detect_back()
            return

        if self.step == 250:
            self.next_step = 260
            self.walk_detect_back_v2()
            return

        if self.step == 260:
            self.next_step = 1000
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return

        if self.step == 999:
            self.next_step = 300
            self.turn_right_90_in_corner()
            return
        
        if self.step == 1000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return
    
    def action2(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == -100:
            self.next_step = self.sleep_next_step
            self.sleep()
            return

        if self.step == 100:
            self.next_step = 110
            self.walk_near_left_wall()
            return

        if self.step == 110:
            self.next_step = 120
            self.turn_right_90_in_corner()
            return

        if self.step == 120:
            self.next_step = 200
            self.walk_near_left_wall(1.0)
            return

        if self.step == 200:
            self.next_step = 250
            self.turn_right_90_detect_back()
            return

        if self.step == 250:
            self.next_step = 260
            self.walk_detect_back_v2()
            return

        if self.step == 260:
            self.next_step = 2130
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return
        
        if self.step == 2130:
            self.next_step = 2140
            self.walk_backward_detect_back()
            return

        if self.step == 2140:
            self.next_step = 3000
            self.turn_left_90_detect_left()
            return
        
        #end S2

        if self.step == 3000:
            self.next_step = 3100
            self.walk_near_left_wall(0.67)
            return
        
        #start S3
        
        if self.step == 3100:
            self.next_step = 3110
            self.turn_right_90_detect_back()
            return
        
        if self.step == 3110:
            self.next_step = 3120
            self.walk_detect_back_v2()
            return

        if self.step == 3120:
            self.next_step = 10000
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return
        
        if self.step == 10000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return
        
    def action3(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == -100:
            self.next_step = self.sleep_next_step
            self.sleep()
            return

        if self.step == 100:
            self.next_step = 110
            self.walk_near_left_wall()
            return

        if self.step == 110:
            self.next_step = 120
            self.turn_right_90_in_corner()
            return

        if self.step == 120:
            self.next_step = 200
            self.walk_near_left_wall(0.67)
            return

        if self.step == 200:
            self.next_step = 250
            self.turn_right_90_detect_back()
            return

        if self.step == 250:
            self.next_step = 260
            self.walk_detect_back_v2()
            return

        if self.step == 260:
            self.next_step = 1000
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return
        
        if self.step == 1000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return
        
    def action4(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == -100:
            self.next_step = self.sleep_next_step
            self.sleep()
            return

        if self.step == 100:
            self.next_step = 110
            self.walk_near_left_wall()
            return

        if self.step == 110:
            self.next_step = 120
            self.turn_right_90_in_corner()
            return

        if self.step == 120:
            self.next_step = 130
            self.walk_near_left_wall()
            return
        
        if self.step == 130:
            self.next_step = 140
            self.turn_right_90_in_corner()
            return
        
        if self.step == 140:
            self.next_step = 200
            self.walk_near_left_wall(1.25)
            return

        if self.step == 200:
            self.next_step = 250
            self.turn_right_90_detect_back()
            return

        if self.step == 250:
            self.next_step = 260
            self.walk_detect_back_v2()
            return

        if self.step == 260:
            self.next_step = 4130
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return
        
        
        if self.step == 4130:
            self.next_step = 4140
            self.walk_backward_detect_back()
            return

        if self.step == 4140:
            self.next_step = 5000
            self.turn_left_90_detect_left()
            return
        
        #end S4

        if self.step == 5000:
            self.next_step = 5100
            self.walk_near_left_wall(1.0)
            return
        
        #start S5
        
        if self.step == 5100:
            self.next_step = 5110
            self.turn_right_90_detect_back()
            return
        
        if self.step == 5110:
            self.next_step = 5120
            self.walk_detect_back_v2()
            return

        if self.step == 5120:
            self.next_step = 10000
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return
        
        if self.step == 10000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return
    
    def action5(self):
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == -100:
            self.next_step = self.sleep_next_step
            self.sleep()
            return

        if self.step == 100:
            self.next_step = 110
            self.walk_near_left_wall()
            return

        if self.step == 110:
            self.next_step = 120
            self.turn_right_90_in_corner()
            return

        if self.step == 120:
            self.next_step = 130
            self.walk_near_left_wall()
            return
        
        if self.step == 130:
            self.next_step = 140
            self.turn_right_90_in_corner()
            return
        
        if self.step == 140:
            self.next_step = 200
            self.walk_near_left_wall(1.0)
            return

        if self.step == 200:
            self.next_step = 250
            self.turn_right_90_detect_back()
            return

        if self.step == 250:
            self.next_step = 260
            self.walk_detect_back_v2()
            return

        if self.step == 260:
            self.next_step = 1000
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return
        
        if self.step == 1000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return
        
    def actionR(self) :
        if self.lidar_msg is None:
            self.init_walk()
            return

        if self.step == -100:
            self.next_step = self.sleep_next_step
            self.sleep()
            return

        if self.step == 100:
            self.next_step = 1100
            self.walk_until_reach_target_dis(2.15)
            return

        if self.step == 1100:
            self.next_step = 1110
            self.turn_right_90_detect_back()
            return

        if self.step == 1110:
            self.next_step = 1120
            self.walk_detect_back_v2()
            return

        if self.step == 1120:
            self.next_step = 1130
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return

        if self.step == 1130:
            self.next_step = 1140
            self.walk_backward_detect_back()
            return

        if self.step == 1140:
            self.next_step = 1500
            self.turn_left_90_detect_left()
            return
        
        #end S1
        
        if self.step == 1500:
            self.next_step = 1600
            self.walk_near_left_wall()
            return
        
        if self.step == 1600:
            self.next_step = 2000
            self.turn_right_90_in_corner()
            return
        
        if self.step == 2000:
            self.next_step = 2100
            self.walk_near_left_wall(1.0)
            return
        
        #start S2

        if self.step == 2100:
            self.next_step = 2110
            self.turn_right_90_detect_back()
            return
        
        if self.step == 2110:
            self.next_step = 2120
            self.walk_detect_back_v2()
            return

        if self.step == 2120:
            self.next_step = 2130
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return

        if self.step == 2130:
            self.next_step = 2140
            self.walk_backward_detect_back()
            return

        if self.step == 2140:
            self.next_step = 3000
            self.turn_left_90_detect_left()
            return
        
        #end S2

        if self.step == 3000:
            self.next_step = 3100
            self.walk_near_left_wall(0.67)
            return
        
        #start S3
        
        if self.step == 3100:
            self.next_step = 3110
            self.turn_right_90_detect_back()
            return
        
        if self.step == 3110:
            self.next_step = 3120
            self.walk_detect_back_v2()
            return

        if self.step == 3120:
            self.next_step = 3130
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return

        if self.step == 3130:
            self.next_step = 3140
            self.walk_backward_detect_back()
            return

        if self.step == 3140:
            self.next_step = 3500
            self.turn_left_90_detect_left()
            return
        
        #end S3
        
        if self.step == 3500:
            self.next_step = 3600
            self.walk_near_left_wall()
            return
        
        if self.step == 3600:
            self.next_step = 4000
            self.turn_right_90_in_corner()
            return
        
        if self.step == 4000:
            self.next_step = 4100
            self.walk_near_left_wall(1.25)
            return
        
        #start S4

        if self.step == 4100:
            self.next_step = 4110
            self.turn_right_90_detect_back()
            return
        
        if self.step == 4110:
            self.next_step = 4120
            self.walk_detect_back_v2()
            return

        if self.step == 4120:
            self.next_step = 4130
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return

        if self.step == 4130:
            self.next_step = 4140
            self.walk_backward_detect_back()
            return

        if self.step == 4140:
            self.next_step = 5000
            self.turn_left_90_detect_left()
            return
        
        #end S4

        if self.step == 5000:
            self.next_step = 5100
            self.walk_near_left_wall(1.0)
            return
        
        #start S5
        
        if self.step == 5100:
            self.next_step = 5110
            self.turn_right_90_detect_back()
            return
        
        if self.step == 5110:
            self.next_step = 5120
            self.walk_detect_back_v2()
            return

        if self.step == 5120:
            self.next_step = 5130
            if self.human_warning > 0 :
                self.shoot_cube()
            #else :
                #self.step = self.next_step
            return

        if self.step == 5130:
            self.next_step = 5140
            self.walk_backward_detect_back()
            return

        if self.step == 5140:
            self.next_step = 6000
            self.turn_left_90_detect_left()
            return
        
        #end S5

        if self.step == 6000:
            self.next_step = 6100
            self.walk_near_left_wall()
            return
        
        if self.step == 6100:
            self.next_step = 6200
            self.turn_right_90_in_corner()
            return

        if self.step == 6200:
            self.next_step = 10000
            self.walk_near_left_wall()
            return

        if self.step == 10000:
            self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
            rclpy.shutdown()
            return

def main():
    rclpy.init()
    node = WalkAndTurnNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
