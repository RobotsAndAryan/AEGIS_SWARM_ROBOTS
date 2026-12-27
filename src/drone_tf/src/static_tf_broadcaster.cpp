#include<memory>
#include<string>
#include<vector>

#include "rclcpp/rclcpp.hpp"
#include "tf2_ros/static_transform_broadcaster.h"
#include "geometry_msgs/msg/transform_stamped.hpp"

using namespace std;

class StaticTFBroadcaster : public rclcpp::Node {
public:
    StaticTFBroadcaster() : rclcpp::Node("static_tf_broadcaster"){
        this->declare_parameter<string>("parent_frame","base_link");
        this->declare_parameter<string>("child_frame","imu_link");
        this->declare_parameter<vector<double>>("translation",{0.0, 0.0, 0.0});
        this->declare_parameter<vector<double>>("rotation_quat",{0.0, 0.0, 0.0, 1.0});

        string parent_frame  = this->get_parameter("parent_frame").as_string();
        string child_frame = this->get_parameter("child_frame").as_string();

        auto translation = this->get_parameter("translation").as_double_array();
        auto rotation_quat = this->get_parameter("rotation_quat").as_double_array();

        tf_static_broadcaster_ = std::make_shared<tf2_ros::StaticTransformBroadcaster>(this);

        geometry_msgs::msg::TransformStamped t;

        t.header.stamp = this->get_clock()->now();
        t.header.frame_id = parent_frame;
        t.child_frame_id = child_frame;

        t.transform.translation.x = translation[0];
        t.transform.translation.y = translation[1];
        t.transform.translation.z = translation[2];

        t.transform.rotation.x = rotation_quat[0];
        t.transform.rotation.y = rotation_quat[1];
        t.transform.rotation.z = rotation_quat[2];
        t.transform.rotation.w = rotation_quat[3];

        tf_static_broadcaster_->sendTransform(t);

        RCLCPP_INFO(this->get_logger(), "Broadcasted static TF: %s -> %s [%.2f, %.2f, %.2f]", parent_frame.c_str(), child_frame.c_str(), translation[0], translation[1], translation[2]);
    };
private:
    std::shared_ptr<tf2_ros::StaticTransformBroadcaster> tf_static_broadcaster_;
};

int main(int argc, char* argv[]){
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<StaticTFBroadcaster>());
    rclcpp::shutdown();
    return 0;
}