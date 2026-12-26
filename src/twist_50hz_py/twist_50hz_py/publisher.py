import rclpy
from rclpy.node import Node

from geometry_msgs.msg import TwistStamped

class TwistStampedPublisher(Node):
    def __init__(self):
        super().__init__("twist_stamped_publisher")

        self.publisher_ = self.create_publisher(TwistStamped,"cmd_vel",10) #Create the publisher 
        self.timer_period = 0.02
        self.timer_ = self.create_timer(self.timer_period, self.timer_callback)
        self.i = 0 # Count

    def timer_callback(self):
        msg = TwistStamped()
        msg.header.frame_id = "base_link"
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.twist.linear.x = 1.2
        msg.twist.angular.z =-0.2

        self.publisher_.publish(msg) # Publish the msg
        self.get_logger().info(f"Publishing cmd vel {self.i}")
        self.i+=1

# Create the main function
def main(args=None):
    rclpy.init(args=args)
    publisher = TwistStampedPublisher()
    rclpy.spin(publisher)

    rclpy.shutdown()

if __name__ == "__main__":
    main()