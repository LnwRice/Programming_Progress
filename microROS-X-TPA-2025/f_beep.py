import math
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import LaserScan
from std_msgs.msg import UInt16  # 👉 เพิ่มมาเพื่อตั้งค่า Beep

def check_front_wall(ranges, angle_min, angle_increment, distance_threshold=0.5):
    """
    ✅ ฟังก์ชันตรวจสอบว่าข้างหน้ามีกำแพงใกล้เกิน threshold หรือไม่
    :param ranges: ข้อมูล LiDAR (list ของระยะทาง)
    :param angle_min: มุมแรกของ LiDAR (rad)
    :param angle_increment: ค่ามุมต่อจุด (rad)
    :param distance_threshold: ระยะสูงสุดที่จะถือว่ามีกำแพง (เมตร)
    :return: 1 ถ้าพบกำแพง, 0 ถ้าไม่พบ
    """
    # มุมมองหน้ารถ ±30° (ประมาณ ±π/6 rad)
    front_angle = math.radians(30)
    start_angle = -front_angle
    end_angle = front_angle

    # ✅ หา index ของมุมนี้
    start_idx = int((start_angle - angle_min) / angle_increment)
    end_idx = int((end_angle - angle_min) / angle_increment)

    # ✅ ป้องกัน index เกิน (บางครั้ง LiDAR ไม่ได้ 360° เต็ม)
    start_idx = max(0, start_idx)
    end_idx = min(len(ranges)-1, end_idx)

    # ✅ ดึงข้อมูลระยะทางเฉพาะมุมหน้ารถ
    front_ranges = ranges[start_idx:end_idx+1]

    # ✅ ถ้าเจอระยะทาง < threshold → เจอกำแพง
    for d in front_ranges:
        if 0.05 < d < distance_threshold:
            return 1
    return 0

class FrontWallChecker(Node):
    def __init__(self):
        super().__init__('front_wall_checker')
        # ✅ สร้าง subscriber LiDAR
        self.subscription = self.create_subscription(
            LaserScan,
            '/scan',
            self.scan_callback,
            10)
        
        # ✅ สร้าง publisher Beep (เพิ่มตรงนี้!)
        self.beep_publisher = self.create_publisher(UInt16, '/beep', 10)
        
        self.get_logger().info("🟢 FrontWallChecker Node Started!")

    def scan_callback(self, msg):
        # ✅ เรียกฟังก์ชันตรวจสอบกำแพง
        has_wall = check_front_wall(
            msg.ranges, 
            msg.angle_min, 
            msg.angle_increment, 
            distance_threshold=0.5
        )
        # ✅ เตรียมข้อความ beep
        beep_msg = UInt16()
        if has_wall:
            self.get_logger().info("🚧 พบกำแพงอยู่ข้างหน้า! สั่ง Beep!")
            beep_msg.data = 1  # 👉 สั่ง Beep
        else:
            self.get_logger().info("✅ ทางสะดวก! ปิด Beep.")
            beep_msg.data = 0  # 👉 ปิด Beep
        
        # ✅ ส่งข้อมูล beep
        self.beep_publisher.publish(beep_msg)

def main():
    # ✅ เริ่ม ROS2 Node
    rclpy.init()
    node = FrontWallChecker()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
