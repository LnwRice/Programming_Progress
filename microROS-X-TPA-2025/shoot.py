import rclpy
from rclpy.node import Node
from std_msgs.msg import Int32
import time

class ServoShooter(Node):
    def __init__(self):
        super().__init__('servo_shooter')
        self.servo_pub = self.create_publisher(Int32, '/servo_s1', 10)
        self.get_logger().info("Servo Shooter Ready!")

    def shoot_once(self):
        # ยิงลูกบาศก์ (servo ทำงานครั้งเดียว)
        msg = Int32()
        msg.data = -90  # สั่งให้ servo ขยับ (เช่น ยิงลูกบาศก์)
        self.servo_pub.publish(msg)
        self.get_logger().info('🔫 ยิงลูกบาศก์ครั้งเดียว!')

        # หน่วงเวลาเล็กน้อย
        time.sleep(1)

        # ตั้ง servo กลับเป็น 0 (กลับสู่ตำแหน่งพร้อม)
        msg.data = 0
        self.servo_pub.publish(msg)
        self.get_logger().info('🔄 Servo กลับสู่ตำแหน่งพร้อม')

def main(args=None):
    rclpy.init(args=args)
    node = ServoShooter()
    
    for _ in range(1) :
    	node.shoot_once()
    	time.sleep(1)
    
    
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
