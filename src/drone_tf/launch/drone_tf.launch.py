import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    pkg_share = get_package_share_directory('drone_tf')
    config_file = os.path.join(pkg_share, 'config','tf_params.yaml')

    # Now route relative /tf and /tf_static to global counterparts

    tf_remappings = [('tf', '/tf'),('tf_static','/tf_static')]

    static_tf_node = Node(
        package='drone_tf',
        executable='static_tf_node',
        name='static_tf_broadcaster',
        namespace='aegis_drone',
        parameters=[config_file],
        remappings=tf_remappings,
        output='screen',
    )

    dynamic_tf_node = Node(
        package='drone_tf',
        executable='dynamic_tf_node',
        name='dynamic_tf_broadcaster',
        namespace='aegis_drone',
        parameters=[config_file],
        remappings=tf_remappings,
        output='screen',
    )

    return LaunchDescription([static_tf_node, dynamic_tf_node,])