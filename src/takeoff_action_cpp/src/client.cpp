#include<iostream>
#include<chrono>
#include<memory>
#include<thread>
#include<algorithm>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "drone_interfaces/action/take_off.hpp"

using drone_interfaces::action::TakeOff;
using GoalHandleTakeOff = rclcpp_action::ClientGoalHandle<TakeOff>;

class TakeOffActionClient : public rclcpp::Node {
public:
    TakeOffActionClient() : rclcpp::Node("take_off_action_client"){
        this->client_ = rclcpp_action::create_client<TakeOff>(this, "takeoff");
    }

    void send_goal(double target_altitude){
        if (!this->client_->wait_for_action_server(std::chrono::seconds(5))){
            RCLCPP_ERROR(this->get_logger(),"No connection to the server found");
            rclcpp::shutdown();
            return;
        }

        auto goal_msg = TakeOff::Goal();
        goal_msg.target_z = target_altitude;

        auto send_goal_options = rclcpp_action::Client<TakeOff>::SendGoalOptions();
        
        send_goal_options.goal_response_callback = [this](
            const GoalHandleTakeOff::SharedPtr& goal_handle){
                if (!goal_handle){
                    RCLCPP_ERROR(this->get_logger(),"Null Goal - Goal was rejected");
                } else {
                    RCLCPP_INFO(this->get_logger(),"Goal was accepted by the server");
                }
            };

        send_goal_options.feedback_callback = [this](GoalHandleTakeOff::SharedPtr goal_handle, const std::shared_ptr<const TakeOff::Feedback> feedback){
            (void) goal_handle;
            RCLCPP_INFO(this->get_logger(),"Current Z: %.2f",feedback->current_z);
        };

        send_goal_options.result_callback = [this](const GoalHandleTakeOff::WrappedResult& result){
            if (result.code == rclcpp_action::ResultCode::SUCCEEDED){
                RCLCPP_INFO(this->get_logger(),"Target Met");
            } else{
                RCLCPP_ERROR(this->get_logger(), "Target Aborted");
            }

            rclcpp::shutdown();

        };
        

        this->client_->async_send_goal(goal_msg, send_goal_options);

    };
private:
    rclcpp_action::Client<TakeOff>::SharedPtr client_;
};

int main(int argc, char* argv[]){
    rclcpp::init(argc, argv);
    auto node = std::make_shared<TakeOffActionClient>();
    node->send_goal(2.0);
    rclcpp::spin(node);
    return 0;
}