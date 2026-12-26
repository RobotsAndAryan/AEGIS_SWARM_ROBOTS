#include<iostream>
#include<chrono>
#include<memory>
#include<thread>
#include<algorithm>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "drone_interfaces/action/take_off.hpp"

using namespace std;
using drone_interfaces::action::TakeOff;
using GoalHandleTakeOff = rclcpp_action::ServerGoalHandle<TakeOff>;
using std::placeholders::_1;

class TakeOffActionServer : public rclcpp::Node{
public:
    TakeOffActionServer() : rclcpp::Node("take_off_action_server"){
        auto handle_goal = [this](
            const rclcpp_action::GoalUUID& uuid, std::shared_ptr<const TakeOff::Goal> goal){
                RCLCPP_INFO(this->get_logger(),"Recieved goal request with order %.2f", goal->target_z);
                (void) uuid;
                return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
            };

        auto handle_cancel = [this](
            const std::shared_ptr<GoalHandleTakeOff> goal_handle){
                RCLCPP_INFO(this->get_logger(),"Recieved request to cancel goal");
                (void) goal_handle;
                return rclcpp_action::CancelResponse::ACCEPT;
            };

        auto handle_accepted = [this](
            const std::shared_ptr<GoalHandleTakeOff> goal_handle){
            
                auto execute_in_thread = std::thread{[this, goal_handle](){ this->execute(goal_handle); }};
                execute_in_thread.detach();
            };

        this->server_ = rclcpp_action::create_server<TakeOff>(this, "takeoff",handle_goal,handle_cancel,handle_accepted);

    };

private:

    rclcpp_action::Server<TakeOff>::SharedPtr server_;

    void execute(const std::shared_ptr<GoalHandleTakeOff> goal_handle){
        const auto goal = goal_handle->get_goal();
        rclcpp::Rate loop_rate(2);
        
        auto feedback = std::make_shared<TakeOff::Feedback>();
        auto result = std::make_shared<TakeOff::Result>();

        double current_z = 0.0;

        while (current_z<goal->target_z && rclcpp::ok()){
            if (goal_handle->is_canceling()){
                result->success = false;
                goal_handle->canceled(result);
                RCLCPP_INFO(this->get_logger(), "Cancelling Action");
                return;
            }

            current_z = std::min(current_z+0.2,goal->target_z);

            feedback->current_z = current_z;
            goal_handle->publish_feedback(feedback);
            RCLCPP_INFO(this->get_logger(),"Current Z: %.2f (m)",current_z);
            loop_rate.sleep();

        };

        if (rclcpp::ok()){
            result->success=true;
            goal_handle->succeed(result);
            RCLCPP_INFO(this->get_logger(), "Take Off Succeeded");
        };


    }
};

int main(int argc, char* argv[]){
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<TakeOffActionServer>());
    rclcpp::shutdown();
}
