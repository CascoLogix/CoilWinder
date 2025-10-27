#ifndef _HARDWARE_CONFIG_
#define _HARDWARE_CONFIG_

#include <stdint.h>


// Display IO
const uint8_t LCD_I2C_CLK_PIN = A0;
const uint8_t LCD_I2C_DAT_PIN = A1;
const uint8_t SEG_SPI_CLK_PIN = ;
const uint8_t SEG_SPI_MOSI_PIN = ;
const uint8_t SEG_SPI_MISO_PIN = ;
const uint8_t SEG_SPI_CS_PIN = ;

// Encoder IO
const uint8_t ENC_A_PIN = ;
const uint8_t ENC_B_PIN = ;
const uint8_t ENC_BTN_PIN = ;

// Buzzer IO
const uint8_t BUZZ_PIN = ;

// Motor PWM IO
const uint8_t MOTOR_PWM_PIN = ;

// Photointerrupter IO
const uint8_t PHOTO_PIN = ;

#endif