#include <memory>
#include "rclcpp/rclcpp.hpp"

class MyCppNode : public rclcpp::Node
{
public:
  MyCppNode() : Node("my_cpp_node")
  {
    RCLCPP_INFO(this->get_logger(), "Hello from my C++ ROS 2 node!");
  }
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<MyCppNode>();
  rclcpp::spin(node);  // Keeps the node alive so Terminal 2 can see it
  rclcpp::shutdown();
  return 0;
}