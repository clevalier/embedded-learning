#include "stm32f4xx.h"

void delay(volatile unsigned int count){
	for(;count!=0;count--);
}

int main(void){
	/*1.开启GPIO时钟*/
	RCC_AHB1ENR |= (1<<5);
	/*2.配置GPIO为输出*/
	GPIOF_MODER &= ~(3<<(2*6)); //清零MODER 12、13
	GPIOF_MODER |= (1<<(2*6)); // 01 -> 通用输出模式
	/*3.让GPIO输出0或者1，ODR寄存器或者BSRR寄存器*/
	GPIOF_ODR |= (1<<6);
	while(1){
		GPIOF_ODR &= ~(1<<6);
		delay(0x0fffff);
		GPIOF_ODR |= (1<<6);
		delay(0x0fffff);
	}
	
}




	


void SystemInit(void){
	/*函数体为空，骗过编译器不报错*/
}