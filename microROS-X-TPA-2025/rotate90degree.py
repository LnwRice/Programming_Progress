import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist
import time
import math

class Rotate90Degrees(Node):
    def __init__(self):
        super().__init__('rotate_90_degrees')
        self.publisher_ = self.create_publisher(Twist, '/cmd_vel', 10)
        self.get_logger().info("✅ Ready to rotate 90 degrees to the right!")

    def rotate_right(self):
        # กำหนดความเร็วเชิงมุม
        angular_speed = -0.5  # rad/s (ลบ = หมุนขวา)
        target_angle = math.pi / 2  # 90 องศา = pi/2 rad
        duration = target_angle / abs(angular_speed)  # เวลาในการหมุน

        self.get_logger().info(f"🚀 กำลังหมุนขวา 90° (ใช้เวลา {duration:.2f} วินาที)")

        # สั่งหมุน
        twist = Twist()
        twist.angular.z = angular_speed

        start_time = time.time()
        while time.time() - start_time < duration:
            self.publisher_.publish(twist)
            time.sleep(0.1)  # ส่งคำสั่งทุก 0.1 วินาที

        # หยุดการหมุน
        twist.angular.z = 0.0
        self.publisher_.publish(twist)
        self.get_logger().info("✅ หมุนขวา 90° เสร็จสมบูรณ์!")

def main(args=None):
    rclpy.init(args=args)
    node = Rotate90Degrees()
    time.sleep(2)  # รอระบบ ROS2 พร้อม
    node.rotate_right()
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
