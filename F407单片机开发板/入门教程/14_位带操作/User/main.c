#include "bsp_led.h"

/* 仅用于 F407 外设位带区。每个原地址字节对应 32 个别名字节。 */
#define BIT_ADDR(addr, n) (0x42000000UL + (((addr) - 0x40000000UL) * 32UL) + (n) * 4UL)
#define BIT_ACCESS(addr, n) (*(volatile uint32_t *)BIT_ADDR((addr), (n)))
#define PFout(n) BIT_ACCESS(GPIOF_BASE + 0x14UL, (n))
#define PFin(n)  BIT_ACCESS(GPIOF_BASE + 0x10UL, (n))

/* 0：对照上一课单灯闪烁，1：扩展为三灯流水。 */
#define RUN_THREE_LEDS 0

void Delay(volatile uint32_t count)
{
    for (; count != 0U; --count) { }
}

int main(void)
{
    LED_GPIO_Config();
    while (1)
    {
        /* 注意传入引脚编号 6，不能传 GPIO_Pin_6 (0x40)。 */
        PFout(6) = 0U;
        Delay(0xffffffU);
        PFout(6) = 1U;
        Delay(0xffffffU);
#if RUN_THREE_LEDS
        PFout(7) = 0U;
        Delay(0xffffffU);
        PFout(7) = 1U;
        Delay(0xffffffU);
        PFout(8) = 0U;
        Delay(0xffffffU);
        PFout(8) = 1U;
        Delay(0xffffffU);
#endif
    }
}
