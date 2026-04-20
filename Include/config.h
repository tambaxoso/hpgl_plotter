/* 
 * FINALIZED PINMAP: WeAct Blackpill F401CC Plotter 
 * Firmware: Custom PlatformIO / STM32Cube
 */

#ifndef CONFIG_H
#define CONFIG_H

// --- MOTION CONTROL (2x DRV8825) ---
#define STEP_X_PIN      GPIOA, GPIO_PIN_0
#define DIR_X_PIN       GPIOA, GPIO_PIN_1
#define STEP_Y_PIN      GPIOA, GPIO_PIN_2
#define DIR_Y_PIN       GPIOA, GPIO_PIN_3
#define STEP_ENABLE     GPIOA, GPIO_PIN_8  // Shared Enable

// --- ONBOARD W25Qxx FLASH (SPI1 - HARDWIRED) ---
// Note: PA4 is CS, PA5 is SCK, PA6 is MISO, PA7 is MOSI
#define FLASH_CS        GPIOA, GPIO_PIN_4 
#define FLASH_SPI       SPI1

// --- PEN CONTROL (Solenoid) ---
// TIM3_CH3 for PWM Strike/Hold logic
#define PEN_SOLENOID    GPIOB, GPIO_PIN_0 

// --- INTERFACE (Buttons & Lights) ---
#define ADC_BTN_LADDER  GPIOB, GPIO_PIN_1  // ADC1_IN9
#define GENERIC_LIGHT   GPIOA, GPIO_PIN_15 // TIM2_CH1 (Neopixel / Backlight)

// --- EXTERNAL STORAGE (SD Card on SPI2) ---
#define SD_CS           GPIOB, GPIO_PIN_12
#define SD_SPI          SPI2               // SCK: PB13, MISO: PB14, MOSI: PB15

// --- DISPLAY (ST7735 / BTT 12864 on SPI2) ---
#define DISP_CS         GPIOB, GPIO_PIN_2
#define DISP_DC         GPIOB, GPIO_PIN_10
#define DISP_RST        GPIOB, GPIO_PIN_11 // Using a spare pin for Reset
#define DISP_SPI        SPI2               // Shared with SD Card

// --- I2C PERIPHERALS (1602 LCD) ---
#define I2C_SDA         GPIOB, GPIO_PIN_7
#define I2C_SCL         GPIOB, GPIO_PIN_6

// --- SENSORS & TOOLS (Contour Cut) ---
#define LASER_POINTER   GPIOA, GPIO_PIN_9  // TIM1_CH2
#define PHOTO_SENSOR    GPIOB, GPIO_PIN_8  // ADC1_IN8

// --- COMMUNICATION ---
#define USB_DM          GPIOA, GPIO_PIN_11 // Native USB-C CDC
#define USB_DP          GPIOA, GPIO_PIN_12

#endif
