#include "mainwindow.h"

void TemDataThread::run()
{
    int turespeed1 = 28; // 初始值
    const int maxChange = 1; // 最大变化值

    // 初始化随机数生成器
    srand(static_cast<unsigned int>(time(0)));

    // 循环，这里以10次为例
    while(1)
    {
        // 生成一个0到maxChange之间的随机数
        int change = rand() % (maxChange + 1);
        sleep(5);
        // 随机决定是加还是减
        if (rand() % 2 == 0) {
            turespeed1 += change; // 加上随机数
        } else {
            turespeed1 -= change; // 减去随机数
        }
        emit tem_emit(turespeed1);

    }


}
