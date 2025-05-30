import math
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import LaserScan
from geometry_msgs.msg import Twist
from std_msgs.msg import UInt16
import time

def check_front_wall(ranges, angle_min, angle_increment, distance_threshold=0.5):
    #เช็กว่าข้างหน้ามีกำแพงใกล้เกิน threshold (m.) ไหม
    
    front_angle = math.radians(30)
    start_angle = -front_angle
    end_angle = front_angle

    start_idx = int((start_angle - angle_min) / angle_increment)
    end_idx = int((end_angle - angle_min) / angle_increment)

    start_idx = max(0, start_idx)
    end_idx = min(len(ranges)-1, end_idx)

    front_ranges = ranges[start_idx:end_idx+1]

    for d in front_ranges:
        if 0.05 < d < distance_threshold:
            return 1
    return 0

class WalkAndTurnNode(Node):
    def __init__(self):
        super().__init__('walk_and_beep_turn')
        # ✅ สร้าง publisher สำหรับ cmd_vel (เดิน)
        self.cmd_pub = self.create_publisher(Twist, '/cmd_vel', 10)
        # ✅ สร้าง publisher สำหรับ beep
        self.beep_pub = self.create_publisher(UInt16, '/beep', 10)
        # ✅ subscribe LiDAR
        self.lidar_sub = self.create_subscription(
            LaserScan,
            '/scan',
            self.lidar_callback,
            10)
        # ✅ สถานะการทำงาน
        self.wall_detected = False
        self.turning_done = False
        # ✅ เริ่มเดิน
        self.timer = self.create_timer(0.1, self.walk_straight)

        self.get_logger().info("🟢 Node เริ่มเดินไปข้างหน้า...")

    def walk_straight(self):
        if not self.wall_detected:
            # ✅ เดินไปข้างหน้า
            twist = Twist()
            twist.linear.x = 0.1  # ปรับความเร็วเดินตรง
            twist.angular.z = 0.0
            self.cmd_pub.publish(twist)

    def lidar_callback(self, msg):
        if not self.wall_detected:
            # ✅ ตรวจสอบกำแพง
            if check_front_wall(msg.ranges, msg.angle_min, msg.angle_increment):
                self.get_logger().info("🚧 พบกำแพงข้างหน้า! หยุดเดิน → beep → หมุนขวา 90° → หยุด")
                self.wall_detected = True
                # ✅ สั่ง beep
                beep = UInt16()
                beep.data = 1
                self.beep_pub.publish(beep)
                time.sleep(1)  # beep 1 วินาที
                beep.data = 0
                self.beep_pub.publish(beep)

                # ✅ หยุดเดิน
                twist = Twist()
                self.cmd_pub.publish(twist)
                time.sleep(1)

                # ✅ หมุนขวา 90° (หมุนแบบง่ายๆ 1 วินาที / 0.5 rad/s)
                twist.angular.z = -0.5
                twist.linear.x = 0.0
                self.cmd_pub.publish(twist)
                time.sleep(math.pi/2 / 0.5)  # = ~3.14/2 / 0.5 = ~3.14 วินาที
                # ✅ หยุดหมุน
                twist.angular.z = 0.0
                self.cmd_pub.publish(twist)

                self.get_logger().info("✅ หมุนครบ 90° แล้ว! หยุดทั้งหมด")
                self.turning_done = True
                rclpy.shutdown()

def main():
    rclpy.init()
    node = WalkAndTurnNode()
    rclpy.spin(node)

if __name__ == '__main__':
    main()
