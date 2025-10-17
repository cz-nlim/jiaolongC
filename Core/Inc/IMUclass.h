class IMU {

    public:
    float acc_[3];
    float gyro_[3];
    uint8_t acc_ori[6];
    uint8_t gyro_ori[6];
    uint8_t acc_range;
    uint8_t gyro_range;
    void acc_calculate();
    void gyto_calculate();
};
    //
// Created by 29528 on 2025/10/17.
//

#ifndef SPI_IMUCLASS_H
#define SPI_IMUCLASS_H

#endif //SPI_IMUCLASS_H