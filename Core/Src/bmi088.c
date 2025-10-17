
#include "spi.h"

void bmi088_write_byte(uint8_t tx_data) {
    HAL_SPI_Transmit(&hspi1,&tx_data,1,1000);
    while (HAL_SPI_GetState(&hspi1) == HAL_SPI_STATE_BUSY_TX);
    {
        HAL_Delay(1);
    }
}
void bmi088_read_byte(uint8_t *rx_data,uint8_t length) {
    HAL_SPI_Receive(&hspi1,&rx_data,length,1000);
    while (HAL_SPI_GetState(&hspi1) == HAL_SPI_STATE_BUSY_RX)
    {
        HAL_Delay(1);
    }
}
void bmi088_write_reg(uint8_t reg, uint8_t data){
  uint8_t tx_buffer[2];
    tx_buffer[0]=reg&0x7f;
    tx_buffer[1]=data;
    HAL_SPI_Transmit(&hspi1,tx_buffer,2,1000);
}
void BMI088_ACCEL_NS_L() {
    HAL_GPIO_WritePin(CS1_ACCEL_GPIO_Port, CS1_ACCEL_Pin, GPIO_PIN_RESET);
}
void BMI088_ACCEL_NS_H(){
    HAL_GPIO_WritePin(CS1_ACCEL_GPIO_Port, CS1_ACCEL_Pin, GPIO_PIN_SET);
}
void BMI088_GYRO_NS_L(){
    HAL_GPIO_WritePin(CS1_GYRO_GPIO_Port, CS1_GYRO_Pin, GPIO_PIN_RESET);
}
void BMI088_GYRO_NS_H() {
    HAL_GPIO_WritePin(CS1_GYRO_GPIO_Port, CS1_GYRO_Pin, GPIO_PIN_SET);
}
void bmi088_accel_write_single_reg(uint8_t reg, uint8_t data) {
    BMI088_GYRO_NS_H();
    BMI088_ACCEL_NS_L();

    bmi088_write_byte(reg & 0x7F);
    bmi088_write_byte(data);

    BMI088_ACCEL_NS_H();
}
void bmi088_accel_read_reg(uint8_t reg, uint8_t *rx_data, uint8_t length) {
    BMI088_GYRO_NS_H();
    BMI088_ACCEL_NS_L();

    bmi088_read_byte(rx_data,length);

    BMI088_ACCEL_NS_H();
}
void bmi088_gyro_read_reg(uint8_t reg, uint8_t *rx_data, uint8_t length) {
    BMI088_ACCEL_NS_H();
    BMI088_GYRO_NS_L();
    bmi088_read_byte(rx_data,length);

    BMI088_GYRO_NS_H();
}
void bmi088_gyro_write_single_reg(uint8_t reg, uint8_t tx_data) {
    BMI088_ACCEL_NS_H();
    BMI088_GYRO_NS_L();

    bmi088_write_byte(reg);
    bmi088_write_byte(tx_data);

    BMI088_GYRO_NS_H();
}