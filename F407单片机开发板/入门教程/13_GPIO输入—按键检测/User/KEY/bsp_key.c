#include "bsp_key.h"

void Key_GPIO_Config(void)
{
    GPIO_InitTypeDef init;
    RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOA | RCC_AHB1Periph_GPIOC, ENABLE);
    GPIO_StructInit(&init);
    init.GPIO_Mode = GPIO_Mode_IN;
    init.GPIO_PuPd = GPIO_PuPd_NOPULL;  /* 使用板上外部电阻 */
    init.GPIO_Pin = KEY1_PIN;
    GPIO_Init(KEY1_GPIO_PORT, &init);
    init.GPIO_Pin = KEY2_PIN;
    GPIO_Init(KEY2_GPIO_PORT, &init);
}

/* 延续前一课的软件延时，只用于消抖，不作精确定时。 */
static void Key_Delay(void)
{
    volatile uint32_t count = 200000U;
    while (count != 0U) --count;
}

uint8_t Key_Scan(GPIO_TypeDef *port, uint16_t pin)
{
    if (GPIO_ReadInputDataBit(port, pin) != KEY_ON) return KEY_OFF;
    Key_Delay();
    if (GPIO_ReadInputDataBit(port, pin) != KEY_ON) return KEY_OFF;

    /* 等待稳定松手，长按只产生一次事件。 */
    do {
        while (GPIO_ReadInputDataBit(port, pin) == KEY_ON) { }
        Key_Delay();
    } while (GPIO_ReadInputDataBit(port, pin) == KEY_ON);
    return KEY_ON;
}
