#include<chrono>
#include<cmath>
#include<memory>

#include "rclcpp/rclcpp.hpp"
#include "tf2_ros/transform_broadcaster.h"
#include "geometry_msgs/msg/transform_stamped.hpp"

class DynamicTFBroadcaster : public rclcpp::Node {
public:
    DynamicTFBroadcaster() : rclcpp::Node("dynamic_tf_broadcaster"), angle_(0.0){
        this->declare_parameter<double>("publish_hz",50.0);
        double hz = this->get_parameter("publish_hz").as_double();
        auto period = std::chrono::duration<double>(1.0/hz);

        tf_broadcaster_ = std::make_unique<tf2_ros::TransformBroadcaster>(*this);
        timer_ = this->create_wall_timer(std::chrono::duration_cast<std::chrono::nanoseconds>(period), std::bind(&DynamicTFBroadcaster::timer_callback, this));

        RCLCPP_INFO(this->get_logger(), "Dynamic TF broadcaster started at %.1f Hz", hz);
    };
private:
    void timer_callback(){
        geometry_msgs::msg::TransformStamped t;

        t.header.stamp = this->get_clock()->now();
        t.header.frame_id = "odom";
        t.child_frame_id = "base_link";

        // Simulate circular flight  at 1.5m height within a radius of 2.0m
        t.transform.translation.x = 2.0*std::cos(angle_);
        t.transform.translation.y = 2.0*std::sin(angle_);
        t.transform.translation.z = 1.5;

        //Yaw tangent to the cicle 
        double yaw = angle_ + M_PI_2;

        t.transform.rotation.x = 0;
        t.transform.rotation.y = 0;
        t.transform.rotation.z = std::sin(yaw*0.5);
        t.transform.rotation.w = std::cos(yaw*0.5);

        tf_broadcaster_->sendTransform(t);
        angle_+=0.02;

    }

    std::unique_ptr<tf2_ros::TransformBroadcaster> tf_broadcaster_;
    rclcpp::TimerBase::SharedPtr timer_;
    double angle_;
};

int main(int argc, char* argv[]){
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<DynamicTFBroadcaster>());
    rclcpp::shutdown();
    return 0;
}