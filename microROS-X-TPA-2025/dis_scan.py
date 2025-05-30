#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import LaserScan
import math

class LidarDistancePublisher(Node):
    def __init__(self):
        super().__init__('lidar_distance_publisher')
        self.subscriber = self.create_subscription(
            LaserScan,
            '/scan',  # ตรวจสอบว่าหุ่นยนต์ของคุณใช้ topic อะไร
            self.lidar_callback,
            10)
        self.get_logger().info("✅ กำลังฟังข้อมูลจาก /scan ...")

    def lidar_callback(self, msg):
        # มุมที่เราต้องการ
        desired_angles = [0, 90, 180, -90, -5, 5, 85, 95, -85, -95, 175, -175]

        # พิมพ์ข้อมูล
        print("---- ระยะห่าง LiDAR ----")
        for angle in desired_angles:
            index = int((math.radians(angle) - msg.angle_min) / msg.angle_increment)
            if 0 <= index < len(msg.ranges):
                distance = msg.ranges[index]
                if distance == float('inf'):
                    distance = 'inf'  # ไม่มีสิ่งกีดขวาง
                print(f"มุม {angle}°: {distance:.3f} m")
            else:
                print(f"มุม {angle}°: index {index} นอกขอบเขต")

def main(args=None):
    rclpy.init(args=args)
    node = LidarDistancePublisher()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()
