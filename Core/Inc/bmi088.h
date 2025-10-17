//
// Created by 29528 on 2025/10/17.
//
void bmi088_write_byte(uint8_t tx_data);
void bmi088_read_byte(uint8_t *rx_data,uint8_t length);
void bmi088_write_reg(uint8_t reg, uint8_t data);
void BMI088_ACCEL_NS_L();
void BMI088_ACCEL_NS_H();
void BMI088_GYRO_NS_L();
void BMI088_GYRO_NS_H();
void bmi088_accel_read_reg(uint8_t reg, uint8_t *rx_data, uint8_t length);
void bmi088_accel_write_single_reg(uint8_t reg, uint8_t data);
void bmi088_gyro_read_reg(uint8_t reg, uint8_t *rx_data, uint8_t length);
void bmi088_gyro_write_single_reg(uint8_t reg, uint8_t tx_data);
void bmi088_init();
#ifndef SPI_BMI088_H
#define SPI_BMI088_H

#endif //SPI_BMI088_H