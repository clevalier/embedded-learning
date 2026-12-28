#ifndef BSP_KEY_H
#define BSP_KEY_H
#include "stm32f4xx.h"

#define KEY1_GPIO_PORT GPIOA
#define KEY1_PIN       GPIO_Pin_0
#define KEY2_GPIO_PORT GPIOC
#define KEY2_PIN       GPIO_Pin_13
#define KEY_ON         1U
#define KEY_OFF        0U

void Key_GPIO_Config(void);
uint8_t Key_Scan(GPIO_TypeDef *port, uint16_t pin);
#endif
