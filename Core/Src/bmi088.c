
#include "spi.h"

void bmi088_write_byte(uint8_t tx_data) {
    HAL_SPI_Transmit(&hspi1,&tx_data,1,1000);
    while (HAL_SPI_GetState(&hspi1) == HAL_SPI_STATE_BUSY_TX);
    {
        HAL_Delay(1);
    }
}
void bmi088_read_byte(uint8_t *rx_data,uint8_t length) {
    HAL_SPI_Receive(&hspi1,&rx_data,1,1000);
    while (HAL_SPI_GetState(&hspi1) == HAL_SPI_STATE_BUSY_RX);
    {
        HAL_Delay(1);
    }
}
void bmi088_write_reg(uint8_t reg, uint8_t data);