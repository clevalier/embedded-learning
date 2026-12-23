#include "stm32f4xx.h"

void delay(volatile unsigned int count){
	for(;count!=0;count--);
}
int main(void){
	
#if 0
	/*第一步：开GPIO端口时钟*/
	RCC_AHB1ENR |= (1<<5);
	/*第二步：配置GPIO为输出*/
	GPIOF_MODER &= ~(3<<(2*6));
	GPIOF_MODER |= (1<<(2*6));
	/*第三步：GPIO输出0或者1，ODR寄存器或者BSRR寄存器*/
	GPIOF_ODR |= (1<<6);
	while(1){
		GPIOF_ODR &= ~(1<<6);
		delay(0x0ffff);
		GPIOF_ODR |= (1<<6);
		delay(0x0ffff);
	}
#elif 1
	
	/*第一步：开GPIO端口时钟*/
	RCC_AHB1ENR |= (1<<5);
	/*第二步：配置GPIO为输出*/
	GPIOF->MODER &= ~(3<<(2*6));
	GPIOF->MODER |= (1<<(2*6));
	/*第三步：GPIO输出0或者1，ODR寄存器或者BSRR寄存器*/
	GPIOF->ODR |= (1<<6);
	while(1){
		GPIOF->ODR &= ~(1<<6);
		delay(0xfffff);
		GPIOF->ODR |= (1<<6);
		delay(0xfffff);
	}
	
#endif	
	
	
}

void SystemInit(void){
	/*函数体为空，骗过编译器不报错*/
}