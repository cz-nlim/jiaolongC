#include "tim.h"
#include "IMUclass.h"
extern IMU imu;
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim) {
    if (htim->Instance==htim6.Instance) {
        imu.acc_calculate();
        imu.gyto_calculate();
    }
}
    //
// Created by 29528 on 2025/10/17.
//