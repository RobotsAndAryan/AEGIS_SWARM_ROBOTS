#include <memory>
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist_stamped.hpp"

// same libs as before except chrono since we dont need it

using std::placeholders::_1; // This is a placeholder for the incoming messages

class TwistStampedSubscriber: public rclcpp::Node{
public:
    TwistStampedSubscriber(): Node("twist_stamped_subscriber"){
        subscription_ = this->create_subscription<geometry_msgs::msg::TwistStamped>("cmd_vel",10, std::bind(&TwistStampedSubscriber::topic_callback,this,_1)); // Need to make the subscriber and bind it to this node and also callback function while considering a placeholder fo the incoming message
    }
private:
    void topic_callback(const geometry_msgs::msg::TwistStamped::SharedPtr msg){
        RCLCPP_INFO(this->get_logger(), "Frame: %s |Linear x: %.2f |Angular z: %.2f",msg->header.frame_id.c_str(), msg->twist.linear.x,msg->twist.angular.z);
    }
    rclcpp::Subscription<geometry_msgs::msg::TwistStamped>::SharedPtr subscription_;
};

int main(int argc, char * argv[]){
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<TwistStampedSubscriber>()); // This is the one that actually initializes my class
    rclcpp::shutdown();
    return 0;
}