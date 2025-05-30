import math
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import LaserScan

def check_front_wall(ranges, angle_min, angle_increment, distance_threshold=0.5):
    """
    เช็กว่าข้างหน้ามีกำแพงใกล้เกิน threshold ไหม
    :param ranges: ข้อมูล LiDAR (list ของระยะทาง)
    :param angle_min: มุมแรกของ LiDAR (rad)
    :param angle_increment: ค่ามุมต่อจุด (rad)
    :param distance_threshold: ระยะสูงสุดที่จะถือว่ามีกำแพง (เมตร)
    :return: 1 ถ้าพบกำแพง, 0 ถ้าไม่พบ
    """
    front_angle = math.radians(30)
    start_angle = -front_angle
    end_angle = front_angle

    start_idx = int((start_angle - angle_min) / angle_increment)
    end_idx = int((end_angle - angle_min) / angle_increment)

    # ป้องกัน index เกิน (บางครั้ง LiDAR อาจไม่ 360 องศา)
    start_idx = max(0, start_idx)
    end_idx = min(len(ranges)-1, end_idx)

    front_ranges = ranges[start_idx:end_idx+1]

    for d in front_ranges:
        if 0.05 < d < distance_threshold:
            return 1
    return 0

class FrontWallChecker(Node):
    def __init__(self):
        super().__init__('front_wall_checker')
        self.subscription = self.create_subscription(
            LaserScan,
            '/scan',
            self.scan_callback,
            10)
        self.get_logger().info("🟢 FrontWallChecker Node Started!")

    def scan_callback(self, msg):
        has_wall = check_front_wall(
            msg.ranges, 
            msg.angle_min, 
            msg.angle_increment, 
            distance_threshold=0.5
        )
        if has_wall:
            self.get_logger().info("🚧 พบกำแพงอยู่ข้างหน้า!")
        else:
            self.get_logger().info("✅ ทางสะดวก!")

def main():
    rclpy.init()
    node = FrontWallChecker()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
