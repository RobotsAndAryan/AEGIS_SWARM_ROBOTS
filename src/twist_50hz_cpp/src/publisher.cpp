// Header Files (Importing Dependencies)

#include <chrono> // C++ Time library (lets me control the time intervals for publishing)
#include <memory> //C++ smart pointer library (so ros2 can manage memory without leaks using shared ptrs)

#include "rclcpp/rclcpp.hpp" // Core ROS2 Library including nodes, topics and whatnot
#include "geometry_msgs/msg/twist_stamped.hpp" // The Required interface for the topic

using namespace std::chrono_literals;

class TwistStampedPublisher : public rclcpp::Node{ // Node needs to be public for ros2 builder to compile everything
public:
    TwistStampedPublisher() : Node("twist_stamped_publisher"){
        publisher_ = this->create_publisher<geometry_msgs::msg::TwistStamped>("cmd_vel",10); // this is the publisher method

        timer_ = this->create_wall_timer(20ms, std::bind(&TwistStampedPublisher::timer_callback, this));
    }
private:
    void timer_callback(){
        auto message = geometry_msgs::msg::TwistStamped();
        message.header.stamp = this->get_clock()->now();
        message.header.frame_id = "base_link";

        message.twist.linear.x=0.5;
        message.twist.angular.z=0.2;

        RCLCPP_INFO(this->get_logger(), "Publishing cmd_vel");
        publisher_->publish(message);
    }

    rclcpp::TimerBase::SharedPtr timer_;
    rclcpp::Publisher<geometry_msgs::msg::TwistStamped>::SharedPtr publisher_;
};

int main(int argc, char * argv[]){
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<TwistStampedPublisher>());
    rclcpp::shutdown();
    return 0;
}