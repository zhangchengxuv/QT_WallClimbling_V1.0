/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDial>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QLabel *label_9;
    QLabel *label_6;
    QLabel *label_10;
    QLabel *label_7;
    QLabel *label_8;
    QDial *armAngle;
    QFrame *frame_3;
    QLabel *camera1Label;
    QLabel *label_16;
    QFrame *frame_4;
    QLabel *camera2Label;
    QLabel *label_17;
    QFrame *frame_7;
    QFrame *frame_5;
    QLabel *label_3;
    QLabel *label_2;
    QLineEdit *speed_text_cb;
    QSlider *speedSlider;
    QLabel *label;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *twistKeyboard;
    QPushButton *pushButton_2;
    QPushButton *levelCalibration;
    QLineEdit *setpushvalue;
    QPushButton *pushButton;
    QLabel *label_18;
    QLineEdit *voltage_text_cb;
    QLabel *label_4;
    QLabel *label_19;
    QPushButton *downButton;
    QPushButton *stopButton;
    QLabel *label_27;
    QFrame *frame_8;
    QFrame *frame;
    QPushButton *c_clockwise;
    QPushButton *clockwise;
    QWidget *layoutWidget2;
    QGridLayout *gridLayout_2;
    QPushButton *backButton;
    QPushButton *leftButton;
    QPushButton *formerButton;
    QPushButton *rightButton;
    QPushButton *removeBu1;
    QPushButton *removeBu2;
    QPushButton *stopBu;
    QLabel *label_11;
    QLineEdit *voltage_text_cb_2;
    QSlider *horizontalSlider;
    QLabel *label_5;
    QLabel *label_28;
    QFrame *frame_12;
    QFrame *frame_10;
    QLabel *label_32;
    QLineEdit *lineEdit;
    QLineEdit *lineEdit_2;
    QLabel *label_33;
    QFrame *frame_11;
    QLabel *label_20;
    QLineEdit *tem_play;
    QLabel *label_21;
    QPushButton *warningButton;
    QFrame *frame_9;
    QLabel *label_29;
    QLabel *label_30;
    QLineEdit *l_push;
    QLabel *label_31;
    QLineEdit *r_push;
    QLabel *label_35;
    QLabel *label_36;
    QFrame *frame_6;
    QLabel *label_22;
    QLabel *label_23;
    QLineEdit *lf_speed;
    QLabel *label_24;
    QLineEdit *rf_speed;
    QLabel *label_25;
    QLineEdit *lb_speed;
    QLabel *label_26;
    QLineEdit *rb_speed;
    QFrame *frame_2;
    QLabel *label_15;
    QWidget *layoutWidget3;
    QHBoxLayout *horizontalLayout;
    QLabel *label_12;
    QLineEdit *rollDisplay;
    QLabel *label_13;
    QLineEdit *pitchDisplay;
    QLabel *label_14;
    QLineEdit *yawDisplay;
    QLabel *label_34;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1450, 1020);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(130, 560, 241, 108));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label_9 = new QLabel(layoutWidget);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        gridLayout->addWidget(label_9, 1, 0, 1, 1);

        label_6 = new QLabel(layoutWidget);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        gridLayout->addWidget(label_6, 0, 1, 1, 1);

        label_10 = new QLabel(layoutWidget);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        gridLayout->addWidget(label_10, 1, 1, 1, 1);

        label_7 = new QLabel(layoutWidget);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout->addWidget(label_7, 2, 1, 1, 1);

        label_8 = new QLabel(layoutWidget);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout->addWidget(label_8, 1, 2, 1, 1);

        armAngle = new QDial(centralwidget);
        armAngle->setObjectName(QString::fromUtf8("armAngle"));
        armAngle->setGeometry(QRect(0, 0, 21, 20));
        armAngle->setStyleSheet(QString::fromUtf8(""));
        armAngle->setMaximum(360);
        armAngle->setValue(180);
        armAngle->setWrapping(false);
        frame_3 = new QFrame(centralwidget);
        frame_3->setObjectName(QString::fromUtf8("frame_3"));
        frame_3->setGeometry(QRect(10, 20, 640, 500));
        frame_3->setFrameShape(QFrame::Shape::StyledPanel);
        frame_3->setFrameShadow(QFrame::Shadow::Raised);
        camera1Label = new QLabel(frame_3);
        camera1Label->setObjectName(QString::fromUtf8("camera1Label"));
        camera1Label->setGeometry(QRect(0, 20, 640, 480));
        camera1Label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_16 = new QLabel(frame_3);
        label_16->setObjectName(QString::fromUtf8("label_16"));
        label_16->setGeometry(QRect(10, 0, 81, 18));
        frame_4 = new QFrame(centralwidget);
        frame_4->setObjectName(QString::fromUtf8("frame_4"));
        frame_4->setGeometry(QRect(800, 20, 640, 500));
        frame_4->setFrameShape(QFrame::Shape::StyledPanel);
        frame_4->setFrameShadow(QFrame::Shadow::Raised);
        camera2Label = new QLabel(frame_4);
        camera2Label->setObjectName(QString::fromUtf8("camera2Label"));
        camera2Label->setGeometry(QRect(0, 20, 640, 480));
        camera2Label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_17 = new QLabel(frame_4);
        label_17->setObjectName(QString::fromUtf8("label_17"));
        label_17->setGeometry(QRect(10, 0, 81, 18));
        frame_7 = new QFrame(centralwidget);
        frame_7->setObjectName(QString::fromUtf8("frame_7"));
        frame_7->setGeometry(QRect(10, 680, 510, 290));
        frame_7->setFrameShape(QFrame::Shape::StyledPanel);
        frame_7->setFrameShadow(QFrame::Shadow::Raised);
        frame_5 = new QFrame(frame_7);
        frame_5->setObjectName(QString::fromUtf8("frame_5"));
        frame_5->setGeometry(QRect(20, 40, 470, 230));
        frame_5->setFrameShape(QFrame::Shape::StyledPanel);
        frame_5->setFrameShadow(QFrame::Shadow::Raised);
        label_3 = new QLabel(frame_5);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(20, 150, 70, 20));
        label_2 = new QLabel(frame_5);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(410, 100, 41, 20));
        speed_text_cb = new QLineEdit(frame_5);
        speed_text_cb->setObjectName(QString::fromUtf8("speed_text_cb"));
        speed_text_cb->setGeometry(QRect(350, 100, 51, 20));
        speed_text_cb->setMaximumSize(QSize(115, 16777215));
        speed_text_cb->setEchoMode(QLineEdit::EchoMode::Normal);
        speed_text_cb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        speed_text_cb->setDragEnabled(false);
        speed_text_cb->setReadOnly(true);
        speedSlider = new QSlider(frame_5);
        speedSlider->setObjectName(QString::fromUtf8("speedSlider"));
        speedSlider->setGeometry(QRect(121, 100, 221, 20));
        speedSlider->setMouseTracking(false);
        speedSlider->setMaximum(100);
        speedSlider->setSingleStep(1);
        speedSlider->setPageStep(5);
        speedSlider->setOrientation(Qt::Orientation::Horizontal);
        speedSlider->setTickPosition(QSlider::TickPosition::TicksBothSides);
        speedSlider->setTickInterval(0);
        label = new QLabel(frame_5);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(19, 100, 102, 20));
        layoutWidget1 = new QWidget(frame_5);
        layoutWidget1->setObjectName(QString::fromUtf8("layoutWidget1"));
        layoutWidget1->setGeometry(QRect(20, 30, 421, 32));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        twistKeyboard = new QPushButton(layoutWidget1);
        twistKeyboard->setObjectName(QString::fromUtf8("twistKeyboard"));

        horizontalLayout_2->addWidget(twistKeyboard);

        pushButton_2 = new QPushButton(layoutWidget1);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));

        horizontalLayout_2->addWidget(pushButton_2);

        levelCalibration = new QPushButton(layoutWidget1);
        levelCalibration->setObjectName(QString::fromUtf8("levelCalibration"));

        horizontalLayout_2->addWidget(levelCalibration);

        setpushvalue = new QLineEdit(frame_5);
        setpushvalue->setObjectName(QString::fromUtf8("setpushvalue"));
        setpushvalue->setGeometry(QRect(90, 190, 60, 25));
        setpushvalue->setAlignment(Qt::AlignmentFlag::AlignCenter);
        pushButton = new QPushButton(frame_5);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(240, 170, 60, 25));
        label_18 = new QLabel(frame_5);
        label_18->setObjectName(QString::fromUtf8("label_18"));
        label_18->setGeometry(QRect(160, 190, 21, 20));
        voltage_text_cb = new QLineEdit(frame_5);
        voltage_text_cb->setObjectName(QString::fromUtf8("voltage_text_cb"));
        voltage_text_cb->setGeometry(QRect(90, 150, 60, 25));
        voltage_text_cb->setMaximumSize(QSize(115, 16777215));
        voltage_text_cb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        voltage_text_cb->setReadOnly(true);
        label_4 = new QLabel(frame_5);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(160, 150, 20, 25));
        label_19 = new QLabel(frame_5);
        label_19->setObjectName(QString::fromUtf8("label_19"));
        label_19->setGeometry(QRect(20, 190, 70, 20));
        downButton = new QPushButton(frame_5);
        downButton->setObjectName(QString::fromUtf8("downButton"));
        downButton->setGeometry(QRect(310, 170, 60, 25));
        stopButton = new QPushButton(frame_5);
        stopButton->setObjectName(QString::fromUtf8("stopButton"));
        stopButton->setGeometry(QRect(380, 170, 60, 25));
        label_27 = new QLabel(frame_7);
        label_27->setObjectName(QString::fromUtf8("label_27"));
        label_27->setGeometry(QRect(20, 10, 91, 21));
        frame_8 = new QFrame(centralwidget);
        frame_8->setObjectName(QString::fromUtf8("frame_8"));
        frame_8->setGeometry(QRect(530, 680, 510, 290));
        frame_8->setFrameShape(QFrame::Shape::StyledPanel);
        frame_8->setFrameShadow(QFrame::Shadow::Raised);
        frame = new QFrame(frame_8);
        frame->setObjectName(QString::fromUtf8("frame"));
        frame->setGeometry(QRect(20, 40, 470, 230));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        c_clockwise = new QPushButton(frame);
        c_clockwise->setObjectName(QString::fromUtf8("c_clockwise"));
        c_clockwise->setGeometry(QRect(60, 180, 80, 41));
        clockwise = new QPushButton(frame);
        clockwise->setObjectName(QString::fromUtf8("clockwise"));
        clockwise->setGeometry(QRect(330, 180, 80, 41));
        layoutWidget2 = new QWidget(frame);
        layoutWidget2->setObjectName(QString::fromUtf8("layoutWidget2"));
        layoutWidget2->setGeometry(QRect(60, 10, 351, 111));
        gridLayout_2 = new QGridLayout(layoutWidget2);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        backButton = new QPushButton(layoutWidget2);
        backButton->setObjectName(QString::fromUtf8("backButton"));

        gridLayout_2->addWidget(backButton, 2, 1, 1, 1);

        leftButton = new QPushButton(layoutWidget2);
        leftButton->setObjectName(QString::fromUtf8("leftButton"));

        gridLayout_2->addWidget(leftButton, 1, 0, 1, 1);

        formerButton = new QPushButton(layoutWidget2);
        formerButton->setObjectName(QString::fromUtf8("formerButton"));

        gridLayout_2->addWidget(formerButton, 0, 1, 1, 1);

        rightButton = new QPushButton(layoutWidget2);
        rightButton->setObjectName(QString::fromUtf8("rightButton"));

        gridLayout_2->addWidget(rightButton, 1, 2, 1, 1);

        removeBu1 = new QPushButton(layoutWidget2);
        removeBu1->setObjectName(QString::fromUtf8("removeBu1"));

        gridLayout_2->addWidget(removeBu1, 2, 0, 1, 1);

        removeBu2 = new QPushButton(layoutWidget2);
        removeBu2->setObjectName(QString::fromUtf8("removeBu2"));

        gridLayout_2->addWidget(removeBu2, 2, 2, 1, 1);

        stopBu = new QPushButton(layoutWidget2);
        stopBu->setObjectName(QString::fromUtf8("stopBu"));

        gridLayout_2->addWidget(stopBu, 1, 1, 1, 1);

        label_11 = new QLabel(frame);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(410, 140, 41, 20));
        voltage_text_cb_2 = new QLineEdit(frame);
        voltage_text_cb_2->setObjectName(QString::fromUtf8("voltage_text_cb_2"));
        voltage_text_cb_2->setGeometry(QRect(366, 140, 40, 20));
        voltage_text_cb_2->setMaximumSize(QSize(115, 16777215));
        voltage_text_cb_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        voltage_text_cb_2->setReadOnly(true);
        horizontalSlider = new QSlider(frame);
        horizontalSlider->setObjectName(QString::fromUtf8("horizontalSlider"));
        horizontalSlider->setGeometry(QRect(151, 140, 210, 20));
        horizontalSlider->setMinimum(-24);
        horizontalSlider->setMaximum(24);
        horizontalSlider->setSingleStep(1);
        horizontalSlider->setOrientation(Qt::Orientation::Horizontal);
        horizontalSlider->setTickPosition(QSlider::TickPosition::TicksBothSides);
        horizontalSlider->setTickInterval(4);
        label_5 = new QLabel(frame);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(48, 140, 101, 20));
        label_28 = new QLabel(frame_8);
        label_28->setObjectName(QString::fromUtf8("label_28"));
        label_28->setGeometry(QRect(20, 10, 91, 21));
        frame_12 = new QFrame(centralwidget);
        frame_12->setObjectName(QString::fromUtf8("frame_12"));
        frame_12->setGeometry(QRect(1050, 560, 391, 411));
        frame_12->setFrameShape(QFrame::Shape::StyledPanel);
        frame_12->setFrameShadow(QFrame::Shadow::Raised);
        frame_10 = new QFrame(frame_12);
        frame_10->setObjectName(QString::fromUtf8("frame_10"));
        frame_10->setGeometry(QRect(10, 310, 371, 40));
        frame_10->setFrameShape(QFrame::Shape::StyledPanel);
        frame_10->setFrameShadow(QFrame::Shadow::Raised);
        label_32 = new QLabel(frame_10);
        label_32->setObjectName(QString::fromUtf8("label_32"));
        label_32->setGeometry(QRect(10, 5, 91, 31));
        lineEdit = new QLineEdit(frame_10);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setGeometry(QRect(80, 10, 80, 25));
        lineEdit_2 = new QLineEdit(frame_10);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));
        lineEdit_2->setGeometry(QRect(250, 10, 80, 25));
        label_33 = new QLabel(frame_10);
        label_33->setObjectName(QString::fromUtf8("label_33"));
        label_33->setGeometry(QRect(160, 10, 91, 21));
        frame_11 = new QFrame(frame_12);
        frame_11->setObjectName(QString::fromUtf8("frame_11"));
        frame_11->setGeometry(QRect(10, 360, 371, 40));
        frame_11->setFrameShape(QFrame::Shape::StyledPanel);
        frame_11->setFrameShadow(QFrame::Shadow::Raised);
        label_20 = new QLabel(frame_11);
        label_20->setObjectName(QString::fromUtf8("label_20"));
        label_20->setGeometry(QRect(10, 10, 71, 21));
        tem_play = new QLineEdit(frame_11);
        tem_play->setObjectName(QString::fromUtf8("tem_play"));
        tem_play->setGeometry(QRect(80, 10, 80, 25));
        label_21 = new QLabel(frame_11);
        label_21->setObjectName(QString::fromUtf8("label_21"));
        label_21->setGeometry(QRect(160, 10, 31, 21));
        warningButton = new QPushButton(frame_11);
        warningButton->setObjectName(QString::fromUtf8("warningButton"));
        warningButton->setGeometry(QRect(220, 10, 89, 25));
        warningButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: green;\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: red;\n"
"    color: white;\n"
"}"));
        warningButton->setCheckable(true);
        warningButton->setChecked(true);
        frame_9 = new QFrame(frame_12);
        frame_9->setObjectName(QString::fromUtf8("frame_9"));
        frame_9->setGeometry(QRect(10, 220, 371, 81));
        frame_9->setFrameShape(QFrame::Shape::StyledPanel);
        frame_9->setFrameShadow(QFrame::Shadow::Raised);
        label_29 = new QLabel(frame_9);
        label_29->setObjectName(QString::fromUtf8("label_29"));
        label_29->setGeometry(QRect(10, 9, 91, 31));
        label_30 = new QLabel(frame_9);
        label_30->setObjectName(QString::fromUtf8("label_30"));
        label_30->setGeometry(QRect(10, 50, 45, 25));
        l_push = new QLineEdit(frame_9);
        l_push->setObjectName(QString::fromUtf8("l_push"));
        l_push->setGeometry(QRect(50, 50, 60, 25));
        label_31 = new QLabel(frame_9);
        label_31->setObjectName(QString::fromUtf8("label_31"));
        label_31->setGeometry(QRect(200, 50, 45, 25));
        r_push = new QLineEdit(frame_9);
        r_push->setObjectName(QString::fromUtf8("r_push"));
        r_push->setGeometry(QRect(240, 50, 60, 25));
        label_35 = new QLabel(frame_9);
        label_35->setObjectName(QString::fromUtf8("label_35"));
        label_35->setGeometry(QRect(110, 50, 45, 25));
        label_36 = new QLabel(frame_9);
        label_36->setObjectName(QString::fromUtf8("label_36"));
        label_36->setGeometry(QRect(300, 50, 45, 25));
        frame_6 = new QFrame(frame_12);
        frame_6->setObjectName(QString::fromUtf8("frame_6"));
        frame_6->setGeometry(QRect(10, 130, 371, 81));
        frame_6->setFrameShape(QFrame::Shape::StyledPanel);
        frame_6->setFrameShadow(QFrame::Shadow::Raised);
        label_22 = new QLabel(frame_6);
        label_22->setObjectName(QString::fromUtf8("label_22"));
        label_22->setGeometry(QRect(10, 10, 91, 21));
        label_23 = new QLabel(frame_6);
        label_23->setObjectName(QString::fromUtf8("label_23"));
        label_23->setGeometry(QRect(10, 40, 45, 25));
        lf_speed = new QLineEdit(frame_6);
        lf_speed->setObjectName(QString::fromUtf8("lf_speed"));
        lf_speed->setGeometry(QRect(60, 40, 40, 25));
        label_24 = new QLabel(frame_6);
        label_24->setObjectName(QString::fromUtf8("label_24"));
        label_24->setGeometry(QRect(100, 40, 45, 25));
        rf_speed = new QLineEdit(frame_6);
        rf_speed->setObjectName(QString::fromUtf8("rf_speed"));
        rf_speed->setGeometry(QRect(140, 40, 40, 25));
        label_25 = new QLabel(frame_6);
        label_25->setObjectName(QString::fromUtf8("label_25"));
        label_25->setGeometry(QRect(180, 40, 45, 25));
        lb_speed = new QLineEdit(frame_6);
        lb_speed->setObjectName(QString::fromUtf8("lb_speed"));
        lb_speed->setGeometry(QRect(230, 40, 40, 25));
        label_26 = new QLabel(frame_6);
        label_26->setObjectName(QString::fromUtf8("label_26"));
        label_26->setGeometry(QRect(270, 40, 45, 25));
        rb_speed = new QLineEdit(frame_6);
        rb_speed->setObjectName(QString::fromUtf8("rb_speed"));
        rb_speed->setGeometry(QRect(319, 40, 41, 25));
        frame_2 = new QFrame(frame_12);
        frame_2->setObjectName(QString::fromUtf8("frame_2"));
        frame_2->setGeometry(QRect(10, 40, 371, 81));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        label_15 = new QLabel(frame_2);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setGeometry(QRect(10, 10, 91, 21));
        layoutWidget3 = new QWidget(frame_2);
        layoutWidget3->setObjectName(QString::fromUtf8("layoutWidget3"));
        layoutWidget3->setGeometry(QRect(10, 40, 351, 31));
        horizontalLayout = new QHBoxLayout(layoutWidget3);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        label_12 = new QLabel(layoutWidget3);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        horizontalLayout->addWidget(label_12);

        rollDisplay = new QLineEdit(layoutWidget3);
        rollDisplay->setObjectName(QString::fromUtf8("rollDisplay"));
        rollDisplay->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout->addWidget(rollDisplay);

        label_13 = new QLabel(layoutWidget3);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        horizontalLayout->addWidget(label_13);

        pitchDisplay = new QLineEdit(layoutWidget3);
        pitchDisplay->setObjectName(QString::fromUtf8("pitchDisplay"));
        pitchDisplay->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout->addWidget(pitchDisplay);

        label_14 = new QLabel(layoutWidget3);
        label_14->setObjectName(QString::fromUtf8("label_14"));

        horizontalLayout->addWidget(label_14);

        yawDisplay = new QLineEdit(layoutWidget3);
        yawDisplay->setObjectName(QString::fromUtf8("yawDisplay"));
        yawDisplay->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout->addWidget(yawDisplay);

        label_34 = new QLabel(frame_12);
        label_34->setObjectName(QString::fromUtf8("label_34"));
        label_34->setGeometry(QRect(20, 10, 91, 21));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1450, 27));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\347\210\254\345\243\201\346\234\272\345\231\250\344\272\272\346\216\247\345\210\266\347\273\210\347\253\257", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "      j:\345\267\246\350\275\254", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "      i:\345\211\215\350\277\233", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "      k:\345\201\234\346\255\242", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "      <:\345\220\216\351\200\200", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "      l:\345\217\263\350\275\254", nullptr));
        camera1Label->setText(QCoreApplication::translate("MainWindow", "\346\227\240\344\277\241\345\217\267\350\276\223\345\205\245\357\274\201", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Camera_1", nullptr));
        camera2Label->setText(QCoreApplication::translate("MainWindow", "\346\227\240\344\277\241\345\217\267\350\276\223\345\205\245\357\274\201", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Camera_2", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\346\216\250\346\235\206\347\224\265\345\216\213\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "cm/s", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\350\275\246\350\276\206\350\241\214\351\251\266\351\200\237\345\272\246\357\274\232", nullptr));
        twistKeyboard->setText(QCoreApplication::translate("MainWindow", "\345\274\200\345\220\257\351\224\256\347\233\230\346\216\247\345\210\266", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "\351\230\264\350\247\222\350\277\207\346\270\241\346\250\241\345\274\217", nullptr));
        levelCalibration->setText(QCoreApplication::translate("MainWindow", "\346\260\264\345\271\263\346\240\241\345\207\206", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\346\212\254\345\215\207", nullptr));
        label_18->setText(QCoreApplication::translate("MainWindow", "V", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "V", nullptr));
        label_19->setText(QCoreApplication::translate("MainWindow", "\350\256\276\347\275\256\347\224\265\345\216\213\357\274\232", nullptr));
        downButton->setText(QCoreApplication::translate("MainWindow", "\344\270\213\351\231\215", nullptr));
        stopButton->setText(QCoreApplication::translate("MainWindow", "\345\201\234\346\255\242", nullptr));
        label_27->setText(QCoreApplication::translate("MainWindow", "\346\234\254\344\275\223\346\223\215\346\216\247", nullptr));
        c_clockwise->setText(QCoreApplication::translate("MainWindow", "\345\217\215\350\275\254\n"
"\357\274\210\351\200\206\346\227\266\351\222\210\357\274\211", nullptr));
        clockwise->setText(QCoreApplication::translate("MainWindow", "\346\255\243\350\275\254\n"
"\357\274\210\351\241\272\346\227\266\351\222\210\357\274\211", nullptr));
        backButton->setText(QCoreApplication::translate("MainWindow", "\346\255\243\345\220\216", nullptr));
        leftButton->setText(QCoreApplication::translate("MainWindow", "\346\255\243\345\267\246", nullptr));
        formerButton->setText(QCoreApplication::translate("MainWindow", "\346\255\243\345\211\215", nullptr));
        rightButton->setText(QCoreApplication::translate("MainWindow", "\346\255\243\345\217\263", nullptr));
        removeBu1->setText(QCoreApplication::translate("MainWindow", "\351\200\206\346\227\266\351\222\210", nullptr));
        removeBu2->setText(QCoreApplication::translate("MainWindow", "\351\241\272\346\227\266\351\222\210", nullptr));
        stopBu->setText(QCoreApplication::translate("MainWindow", "\345\201\234\346\255\242", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "V", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\345\211\215\350\207\202\346\216\250\346\235\206\347\224\265\345\216\213\357\274\232", nullptr));
        label_28->setText(QCoreApplication::translate("MainWindow", "\344\275\234\344\270\232\346\223\215\346\216\247", nullptr));
        label_32->setText(QCoreApplication::translate("MainWindow", "\346\274\206\351\235\242\345\216\232\345\272\246\357\274\232", nullptr));
        label_33->setText(QCoreApplication::translate("MainWindow", "\350\241\250\351\235\242\347\262\227\347\263\231\345\272\246\357\274\232", nullptr));
        label_20->setText(QCoreApplication::translate("MainWindow", "\346\270\251\345\272\246\345\217\215\351\246\210\357\274\232", nullptr));
        label_21->setText(QCoreApplication::translate("MainWindow", "\342\204\203", nullptr));
        warningButton->setText(QCoreApplication::translate("MainWindow", "\346\212\245\350\255\246", nullptr));
        label_29->setText(QCoreApplication::translate("MainWindow", "\346\213\211\345\212\233\344\274\240\346\204\237\345\231\250\357\274\232", nullptr));
        label_30->setText(QCoreApplication::translate("MainWindow", "\345\267\246\344\276\247\357\274\232", nullptr));
        label_31->setText(QCoreApplication::translate("MainWindow", "\345\217\263\344\276\247\357\274\232", nullptr));
        label_35->setText(QCoreApplication::translate("MainWindow", "KG", nullptr));
        label_36->setText(QCoreApplication::translate("MainWindow", "KG", nullptr));
        label_22->setText(QCoreApplication::translate("MainWindow", "\350\275\256\351\200\237\357\274\232", nullptr));
        label_23->setText(QCoreApplication::translate("MainWindow", "\345\267\246\345\211\215\357\274\232", nullptr));
        label_24->setText(QCoreApplication::translate("MainWindow", "\345\217\263\345\211\215\357\274\232", nullptr));
        label_25->setText(QCoreApplication::translate("MainWindow", "\345\267\246\345\220\216\357\274\232", nullptr));
        label_26->setText(QCoreApplication::translate("MainWindow", "\345\217\263\345\220\216\357\274\232", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "IMU\346\225\260\346\215\256\357\274\232", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "\347\277\273\346\273\232\357\274\232", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "\344\277\257\344\273\260\357\274\232", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "\345\201\217\350\210\252\357\274\232", nullptr));
        label_34->setText(QCoreApplication::translate("MainWindow", "\347\212\266\346\200\201\346\230\276\347\244\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
