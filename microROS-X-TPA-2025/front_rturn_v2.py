import math
import time
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import LaserScan
from geometry_msgs.msg import Twist
from std_msgs.msg import UInt16

def check_front_wall(ranges, angle_min, angle_increment, distance_threshold=0.5):
    # เช็กว่าข้างหน้ามีกำแพงใกล้เกิน threshold (m.) ไหม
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

def get_distance_at_angle(ranges, target_angle, angle_min, angle_increment):
    idx = int((target_angle - angle_min) / angle_increment)
    idx = max(0, min(len(ranges)-1, idx))
    return ranges[idx]

class WalkAndTurnNode(Node):
    def __init__(self):
        super().__init__('walk_and_beep_turn')
        self.cmd_pub = self.create_publisher(Twist, '/cmd_vel', 10)
        self.beep_pub = self.create_publisher(UInt16, '/beep', 10)
        self.lidar_sub = self.create_subscription(LaserScan, '/scan', self.lidar_callback, 10)
        self.wall_detected = False
        self.turning = False  # เพิ่มตัวแปรสถานะการหมุน

        self.timer = self.create_timer(0.1, self.walk_straight)
        self.get_logger().info("🟢 Node เริ่มเดินไปข้างหน้า...")

    def walk_straight(self):
        if not self.wall_detected:
            # เดินตรงไปเรื่อยๆ
            twist = Twist()
            twist.linear.x = 0.1
            twist.angular.z = 0.0
            self.cmd_pub.publish(twist)

    def lidar_callback(self, msg):
        if not self.wall_detected:
            if check_front_wall(msg.ranges, msg.angle_min, msg.angle_increment):
                self.get_logger().info("🚧 พบกำแพง! beep + หยุดเดิน → เริ่มหมุนขวา")
                self.wall_detected = True

                # สั่ง beep
                beep = UInt16(data=1)
                self.beep_pub.publish(beep)

                # หยุดเดิน
                twist = Twist()
                self.cmd_pub.publish(twist)

                twist = Twist()
                twist.angular.z = -2.0  # หมุนขวา
                self.cmd_pub.publish(twist)
                

                # เริ่มหมุนขวา
                self.turning = True
        elif self.turning:
            # เช็กมุม 85° / 95° → ถ้ายังไม่ใกล้กัน → หมุนต่อ
            dist_85 = get_distance_at_angle(msg.ranges, math.radians(85), msg.angle_min, msg.angle_increment)
            dist_95 = get_distance_at_angle(msg.ranges, math.radians(95), msg.angle_min, msg.angle_increment)
            self.get_logger().info(f"กำลังหมุน… 85°={dist_85:.2f} m | 95°={dist_95:.2f} m")

            if abs(dist_85 - dist_95) < 0.01:
                self.get_logger().info("✅ 85° ≈ 95° → หยุดหมุน/หยุด beep")
                # หยุด beep
                beep = UInt16(data=0)
                self.beep_pub.publish(beep)

                # หยุดหมุน
                twist = Twist()
                self.cmd_pub.publish(twist)

                self.turning = False
                self.get_logger().info("🏁 เสร็จสิ้น! shutdown.")
                rclpy.shutdown()
            else:
                # หมุนต่อ
                twist = Twist()
                twist.angular.z = -0.3  # ปรับความเร็วหมุนตามต้องการ
                self.cmd_pub.publish(twist)

def main():
    rclpy.init()
    node = WalkAndTurnNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
