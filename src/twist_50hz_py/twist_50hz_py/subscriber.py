import rclpy
from rclpy.node import Node

from geometry_msgs.msg import TwistStamped

class TwistStampedSubscriber(Node):
    def __init__(self):
        super().__init__("twist_stamped_subscriber")

        self.subscriber_ = self.create_subscription(TwistStamped, "cmd_vel", self.topic_callback,10)

    def topic_callback(self, msg):
        self.get_logger().info(f"Frame Id: {msg.header.frame_id} | Linear X: {msg.twist.linear.x} | Angular Z: {msg.twist.angular.z} ")

def main(args=None):
    rclpy.init(args=args)
    
    subscriber = TwistStampedSubscriber()
    rclpy.spin(subscriber)
    rclpy.shutdown()

if __name__ == "__main__":
    main()