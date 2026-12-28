#include "bsp_led.h"
#include "bsp_key.h"

int main(void)
{
    LED_GPIO_Config();
    Key_GPIO_Config();
    while (1)
    {
        /* 读输入 IDR，确认一次按键后翻转对应的 ODR 位。 */
        if (Key_Scan(KEY1_GPIO_PORT, KEY1_PIN) == KEY_ON)
            GPIO_ToggleBits(GPIOF, LED1_PIN);
        if (Key_Scan(KEY2_GPIO_PORT, KEY2_PIN) == KEY_ON)
            GPIO_ToggleBits(GPIOF, LED2_PIN);
    }
}
