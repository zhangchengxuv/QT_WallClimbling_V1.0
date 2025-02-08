#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QThread>
#include <QDebug>
#include <QProcess>
#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/int32.hpp>
#include <std_msgs/msg/float32.hpp>
#include <std_msgs/msg/float64.hpp>

#include <std_msgs/msg/float64_multi_array.hpp>

#include <cmath>

#include <QDial>
#include <QGraphicsDropShadowEffect>
#include <QGraphicsEffect>

#include <sensor_msgs/msg/image.hpp>
#include <sensor_msgs/msg/compressed_image.hpp>
#include <cv_bridge/cv_bridge.h>
#include <opencv2/opencv.hpp>
#include <QImage>


class DriverThread;
class VoltageWheelThread;
class VoltageArmThread;
class ImuDataThread;
class Camera1DataThread;
class WeighDataThread;
class SpeedDataThread;
class TemDataThread;




namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    std::shared_ptr<rclcpp::Node> arm_talker_node_cpp;
    rclcpp::Publisher<std_msgs::msg::Float32>::SharedPtr pos_pub_;
    rclcpp::Publisher<std_msgs::msg::Float32>::SharedPtr vel_pub_;
    rclcpp::Publisher<std_msgs::msg::Int32>::SharedPtr flag_pub_;
    rclcpp::Publisher<std_msgs::msg::Float64>::SharedPtr setzero_pub_;

private slots:
    void on_speedSlider_valueChanged(int value);
    // void on_voltageSlider_valueChanged(int value);
    void on_twistKeyboard_clicked();
    // void on_driverButton_clicked();
    // void on_wheelPushButton_clicked();
    void on_horizontalSlider_valueChanged(int value);
    void on_armAngle_valueChanged(int value);
    void on_clockwise_clicked();
    void on_c_clockwise_clicked();
    void on_formerButton_clicked();
    void on_rightButton_clicked();
    void on_backButton_clicked();
    void on_leftButton_clicked();



    void display_imu(double dis_r, double dis_p, double dis_y);
    void displayrt1data(float turespeed1);
    void displayrt2data(float turespeed2);
    void displayrt3data(float turespeed3);
    void displayrt4data(float turespeed4);
    void display_camera1(cv::Mat img1);
    void display_camera2(cv::Mat img1);
    void display_weigh1(float dis_w1);
    void display_weigh2(float dis_w2);

    void display_tem(int tem);


    void on_pushButton_clicked();

    void on_pushButton_2_toggled(bool checked);

    void on_downButton_clicked();

    void on_stopButton_clicked();

    void on_levelCalibration_toggled(bool checked);




    void on_removeBu1_clicked();

    void on_removeBu2_clicked();

    void on_stopBu_clicked();

private:
    Ui::MainWindow *ui;
    // 线程类
    DriverThread *driverThread;
    VoltageWheelThread * voltageWheelThread;
    VoltageArmThread * voltageArmThread;
    ImuDataThread * imuDataThread;
    Camera1DataThread * camera1DataThread;
    WeighDataThread * weighDataThread;
    SpeedDataThread * speedDataThread;
    TemDataThread * temDataThread;

    // QProcess类
    QProcess *keyboard;
    QProcess *driver;
    QProcess *wheel;


};



// 速度控制线程类
class DriverThread : public QThread
{
    Q_OBJECT

public:
    explicit DriverThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~DriverThread()
    {

    }

    // run方法,在setDriverSpeed.cpp中实现方法
    void run();
    // 数值传递方法
    void setDriverValue(int value)
    {
        // 接受从on_speedSlider_valueChanged中传过来的value，并将其赋值给currentDriverValue
        currentDriverValue = value;
    }

    // 创建速度发布节点
    std::shared_ptr<rclcpp::Node> speed_talker_node_cpp;
    // 定义速度发布方
    rclcpp::Publisher<std_msgs::msg::Int32>::SharedPtr speed_pub_;

private:
    // 储存数值变量
    int currentDriverValue;
    float speedValuePercent;
};

// 小轮推杆电压控制线程类
class VoltageWheelThread : public QThread
{
    Q_OBJECT

public:
    explicit VoltageWheelThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~VoltageWheelThread()
    {

    }
    // run方法,在setWheelVoltage.cpp中实现方法
    void run();
    // 数值传递方法
    void setVoltageValue(float value)
    {
        // 接受从on_voltageSlider_valueChanged中传过来的value，并将其赋值给currentVoltageValue
        currentVoltageValue = value;
    }

    // 创建小轮推杆电压发布节点
    std::shared_ptr<rclcpp::Node> ros2_stm32_talker_node_cpp;
    // 定义小轮推杆电压发布方
    rclcpp::Publisher<std_msgs::msg::Float32>::SharedPtr voltage_pub_;

private:
    // 储存数值变量
    float currentVoltageValue;
};

// 前臂推杆电压线程控制类
class VoltageArmThread : public QThread
{
    Q_OBJECT

public:
    explicit VoltageArmThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~VoltageArmThread()
    {

    }
    // run方法,在setArmVoltage.cpp中实现方法
    void run();
    // 数值传递方法
    void setVoltageValue(int value)
    {
        // 接受从on_voltageSlider_valueChanged中传过来的value，并将其赋值给currentVoltageValue
        currentArmVoltageValue = value;
    }
    // 创建电压发布节点
    std::shared_ptr<rclcpp::Node> ros2_stm32_talker_arm_node_cpp;
    // 定义电压发布方
    rclcpp::Publisher<std_msgs::msg::Int32>::SharedPtr arm_voltage_pub;
private:
    // 储存数值变量
    int currentArmVoltageValue;
};

// IMU数据显示线程
class ImuDataThread : public QThread
{
    Q_OBJECT

public:
    explicit ImuDataThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~ImuDataThread()
    {

    }
    // run方法,在setArmVoltage.cpp中实现方法
    void run();
    void imu_data_cb(const std_msgs::msg::Float64MultiArray::SharedPtr msg);
    // 创建发布节点
    std::shared_ptr<rclcpp::Node> imu_data_node_cpp;
    // 定义电发布方
    rclcpp::Subscription<std_msgs::msg::Float64MultiArray>::SharedPtr imu_data_sub;
signals:
     void imuEmitData(double r_data, double p_data, double y_data);
};

// 速度反馈线程
class SpeedDataThread : public QThread
{
    Q_OBJECT
public:
    explicit SpeedDataThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~SpeedDataThread()
    {

    }
    // run方法,在setArmVoltage.cpp中实现方法
    void run();
    void speed_data1_cb(const std_msgs::msg::Int32::SharedPtr speedmsg);
    void speed_data2_cb(const std_msgs::msg::Int32::SharedPtr speedmsg);
    void speed_data3_cb(const std_msgs::msg::Int32::SharedPtr speedmsg);
    void speed_data4_cb(const std_msgs::msg::Int32::SharedPtr speedmsg);
    // 创建发布节点
    std::shared_ptr<rclcpp::Node> speed_data_node_cpp;
    // 定义订阅方
    rclcpp::Subscription<std_msgs::msg::Int32>::SharedPtr speed_data1_sub;
    rclcpp::Subscription<std_msgs::msg::Int32>::SharedPtr speed_data2_sub;
    rclcpp::Subscription<std_msgs::msg::Int32>::SharedPtr speed_data3_sub;
    rclcpp::Subscription<std_msgs::msg::Int32>::SharedPtr speed_data4_sub;
signals:
    void speedEmitData1(float rt1_data);
    void speedEmitData2(float rt2_data);
    void speedEmitData3(float rt3_data);
    void speedEmitData4(float rt4_data);

};

// 拉力传感器显示线程
class WeighDataThread : public QThread
{
    Q_OBJECT

public:
    explicit WeighDataThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~WeighDataThread()
    {

    }
    // run方法,在setArmVoltage.cpp中实现方法
    void run();
    void weigh1_data_cb(const std_msgs::msg::Float64 weigh1_msg);
    void weigh2_data_cb(const std_msgs::msg::Float64 weigh2_msg);
    // 创建节点
    std::shared_ptr<rclcpp::Node> weigh_data_node_cpp;
    // 定义
    rclcpp::Subscription<std_msgs::msg::Float64>::SharedPtr weigh1_sub_;
    rclcpp::Subscription<std_msgs::msg::Float64>::SharedPtr weigh2_sub_;
signals:
    void weigh1_emit(float w1_data);
    void weigh2_emit(float w2_data);
};

// camera显示线程
class Camera1DataThread : public QThread
{
    Q_OBJECT

public:
    explicit Camera1DataThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~Camera1DataThread()
    {
        qDebug()<<"线程销毁"<<Qt::endl;
    }
    void run();
    void camera1_back(const sensor_msgs::msg::CompressedImage::SharedPtr img_msg);
    void camera2_back(const sensor_msgs::msg::CompressedImage::SharedPtr img_msg);
    cv::Mat img1;
    cv::Mat img2;
private:
    // 创建节点
    std::shared_ptr<rclcpp::Node> camera_node_cpp;
    // 定义
    rclcpp::Subscription<sensor_msgs::msg::CompressedImage>::SharedPtr camera1_sub_;
    rclcpp::Subscription<sensor_msgs::msg::CompressedImage>::SharedPtr camera2_sub_;
    // 回调函数
signals:
    void image_1Emit(cv::Mat);
    void image_2Emit(cv::Mat);

    // void imu_data_cb(const std_msgs::msg::Float64MultiArray::SharedPtr msg);
    // // 创建发布节点
    // std::shared_ptr<rclcpp::Node> imu_data_node_cpp;
    // // 定义电发布方
    // rclcpp::Subscription<std_msgs::msg::Float64MultiArray>::SharedPtr imu_data_sub;
};

// 温度
class TemDataThread : public QThread
{
    Q_OBJECT

public:
    explicit TemDataThread(QWidget *parent = nullptr)
    {
        Q_UNUSED(parent);
    }
    ~TemDataThread()
    {

    }

    void run();

signals:
    void tem_emit(int tem_data);

};






















#endif // MAINWINDOW_H
