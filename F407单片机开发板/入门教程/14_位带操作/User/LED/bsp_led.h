#ifndef BSP_LED_H
#define BSP_LED_H
#include "stm32f4xx.h"

#define LED1_PIN GPIO_Pin_6
#define LED2_PIN GPIO_Pin_7
#define LED3_PIN GPIO_Pin_8
void LED_GPIO_Config(void);
#endif
