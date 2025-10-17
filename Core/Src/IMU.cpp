#include <stdint.h>
#include <tgmath.h>

#include "IMUclass.h"
#include "bmi088.h"
extern float acc_ori[6];
extern float gyro_ori[6];
extern float acc_[3];
extern float gyro_[3];
extern uint8_t acc_range;
extern uint8_t gyro_range;
void IMU::acc_calculate(){
    bmi088_accel_read_reg(0x41,&acc_range,6);
    bmi088_accel_read_reg(0X12,acc_ori,6);
    acc_[0] = (float)(acc_ori[0] | (acc_ori[1] << 8)) / 32768.0f * 1000.0f * powf(2.0f, acc_range + 1) * 0.5f;
    acc_[1] = (float)(acc_ori[2] | (acc_ori[3] << 8)) / 32768.0f * 1000.0f * powf(2.0f, acc_range + 1) * 0.5f;
    acc_[2] = (float)(acc_ori[4] | (acc_ori[5] << 8)) / 32768.0f * 1000.0f * powf(2.0f, acc_range + 1) * 0.5f;
}
void IMU::gyto_calculate() {
    bmi088_accel_read_reg(0x0F,&gyro_range,6);
    bmi088_gyro_read_reg(0x02,gyro_ori,6);
    gyro_[0] = (float)((int16_t)(gyro_ori[0] | gyro_ori[1] << 8)) * 2000.0f / (32767.0f * (gyro_range + 1));
    gyro_[1] = (float)((int16_t)(gyro_ori[2] | gyro_ori[3] << 8))* 2000.0f / (32767.0f * (gyro_range + 1));
    gyro_[2]=(float)((int16_t)(gyro_ori[4]|gyro_ori[5]<<8))*2000.0f/(32767.0f*(gyro_range+1));
}


//
// Created by 29528 on 2025/10/17.
//