#include "bsp_led.h"

void LED_GPIO_Config(void)
{
    GPIO_InitTypeDef init;
    RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOF, ENABLE);

    init.GPIO_Pin = LED1_PIN | LED2_PIN | LED3_PIN;
    init.GPIO_Mode = GPIO_Mode_OUT;
    init.GPIO_OType = GPIO_OType_PP;
    init.GPIO_Speed = GPIO_Low_Speed;
    init.GPIO_PuPd = GPIO_PuPd_UP;

    /* 先将输出锁存位置高，再切换为输出，避免低电平点亮 LED。 */
    GPIO_SetBits(GPIOF, init.GPIO_Pin);
    GPIO_Init(GPIOF, &init);
}
