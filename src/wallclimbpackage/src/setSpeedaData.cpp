#include "mainwindow.h"
#include <QDebug>

// 获取速度并显示
void SpeedDataThread::run()
{
    speed_data_node_cpp = rclcpp::Node::make_shared("speed_data_");
    speed_data1_sub = speed_data_node_cpp->create_subscription<std_msgs::msg::Int32>(
        "speed_true",
        10,
        std::bind(&SpeedDataThread::speed_data1_cb,this,std::placeholders::_1));

    speed_data2_sub = speed_data_node_cpp->create_subscription<std_msgs::msg::Int32>(
        "speed_true",
        10,
        std::bind(&SpeedDataThread::speed_data2_cb,this,std::placeholders::_1));

    speed_data3_sub = speed_data_node_cpp->create_subscription<std_msgs::msg::Int32>(
        "speed_true",
        10,
        std::bind(&SpeedDataThread::speed_data3_cb,this,std::placeholders::_1));

    speed_data4_sub = speed_data_node_cpp->create_subscription<std_msgs::msg::Int32>(
        "speed_true",
        10,
        std::bind(&SpeedDataThread::speed_data4_cb,this,std::placeholders::_1));

    rclcpp::spin(speed_data_node_cpp);
}


void SpeedDataThread::speed_data1_cb(const std_msgs::msg::Int32::SharedPtr speedmsg)
{
    float wheel1speed = speedmsg->data;
    // qDebug()<<wheel1speed;
    float turespeed1 = (wheel1speed/100/101)*360*3.14/180*10;
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
    turespeed1 = turespeed1*1.08 ;
    // qDebug()<<turespeed1;
    emit speedEmitData1(turespeed1);
}
void SpeedDataThread::speed_data2_cb(const std_msgs::msg::Int32::SharedPtr speedmsg)
{
    float wheel2speed = speedmsg->data;
    // qDebug()<<"wheel2speed";
    float turespeed2 = - (wheel2speed/100/101)*360*3.14/180*10;
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
    turespeed2 = turespeed2*1.06  ;
    // qDebug()<<turespeed2;
    emit speedEmitData2(turespeed2);
}

void SpeedDataThread::speed_data3_cb(const std_msgs::msg::Int32::SharedPtr speedmsg)
{
    float wheel3speed = speedmsg->data;
    // qDebug()<<wheel3speed;
    float turespeed3 = (wheel3speed/100/101)*360*3.14/180*10;
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
    turespeed3 = turespeed3*1.03  ;
    // qDebug()<<turespeed3;
    emit speedEmitData3(turespeed3);
}

void SpeedDataThread::speed_data4_cb(const std_msgs::msg::Int32::SharedPtr speedmsg)
{
    float wheel4speed = speedmsg->data;
    // qDebug()<<wheel4speed;
    float turespeed4 = (wheel4speed/100/101)*360*3.14/180*10;
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
    turespeed4 = turespeed4*1.07 ;
    // qDebug()<<turespeed4;
    emit speedEmitData4(turespeed4);
}

// void ImuDataThread::run()
// {
//     imu_data_node_cpp = rclcpp::Node::make_shared("imu_data_");
//     imu_data_sub = imu_data_node_cpp->create_subscription<
//         std_msgs::msg::Float64MultiArray>(
//         "imu_data_pub",
//         10,
//         std::bind(&ImuDataThread::imu_data_cb,this,std::placeholders::_1));
//     rclcpp::spin(imu_data_node_cpp);
// }
// void ImuDataThread::imu_data_cb(const std_msgs::msg::Float64MultiArray::SharedPtr msg)
// {
//     // 获取RPY值
//     double roll = msg->data[0];
//     double pitch = msg->data[1] + 90;
//     double yaw = msg->data[2];
//     // 使用QDebug输出这些值
//     // qDebug() << "Roll:" << roll << "Pitch:" << pitch << "Yaw:" << yaw;
//     // 通过信号发送出线程
//     emit imuEmitData(roll,pitch,yaw);
// }

