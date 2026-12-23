#include "stm32f4xx.h"

#if 0
#include <reg51.h>

void main(void){
	PA0 = 0XFE;
	while(1)
}
#endif

int main(void){
	
#if 0	
	/* 打开GPIOF端口的时钟 【0x4002 3800 - 0x4002 3BFF RCC 寄存器映射】,RCC AHB1 外设时钟使能寄存器 (RCC_AHB1ENR)*/
	
	*( unsigned int *)(0x40023800+0x30) |= (1 << 5);
	/* GPIOF配置为输出 MODER6为【01：通用输出模式】 */
	/*1.MODER6置为00 为11，也就是0x03，然后往左边2*6，再非，置为00*/
	*( unsigned int *)(0x40021400+0x00) &= ~((0x03)<<(2*6));
	/*2.MODER6置为00 为11，也就是0x03，然后往左边2*6，再非，置为00*/
	*( unsigned int *)(0x40021400+0x00) |= (1<<(2*6));
	
	/* PF6 输出高电平  */
	*(unsigned int *)(0x40021400+0x14) |= (1<<6);
	/* PF6 输出低电平  */
	*(unsigned int *)(0x40021400+0x14) &= ~(1<<6);

#elif 1
	RCC_AHB1ENR |= (1 << 5);
	GPIOF_MODER &= ~((0x03)<<(2*6));
	GPIOF_MODER |= (1<<(2*6));
	GPIOF_ODR |= (1<<6);
	GPIOF_ODR &= ~(1<<6);
	
#endif

	
}

void SystemInit(void){
	/*函数体为空，骗过编译器不报错*/
}