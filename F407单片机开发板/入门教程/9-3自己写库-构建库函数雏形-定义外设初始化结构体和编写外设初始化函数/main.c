#include "stm32f4xx.h"
#include "stm32f4xx_gpio.h"

void delay(volatile unsigned int count){
	for(;count!=0;count--);
}

int main(void){
#if 0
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
	
#elif 0
	/*1.开启GPIO时钟*/
	RCC_AHB1ENR |= (1<<5);
	/*2.配置GPIO为输出*/
	GPIOF->MODER &= ~(3<<(2*6)); //清零MODER 12、13
	GPIOF->MODER |= (1<<(2*6)); // 01 -> 通用输出模式
	/*3.让GPIO输出0或者1，ODR寄存器或者BSRR寄存器*/
	GPIOF->ODR |= (1<<6);
	while(1){
		GPIOF->ODR &= ~(1<<6);
		delay(0x0fffff);
		GPIOF->ODR |= (1<<6);
		delay(0x0fffff);
	}
#elif 0  //编写端口的复位和置位函数
	/*1.开启GPIO时钟*/
	RCC_AHB1ENR |= (1<<5);
	/*2.配置GPIO为输出*/
	GPIOF->MODER &= ~(3<<(2*6)); //清零MODER 12、13
	GPIOF->MODER |= (1<<(2*6)); // 01 -> 通用输出模式
	/*3.让GPIO输出0或者1，ODR寄存器或者BSRR寄存器*/
	GPIOF->ODR |= (1<<6);
	while(1){
		GPIO_ResetBits(GPIOF,GPIO_Pin_6);
		delay(0x0fffff);
		GPIO_SetBits(GPIOF,GPIO_Pin_6);
		delay(0x0fffff);
	}	
	
#elif 1  //编写端口的复位和置位函数
	/*1.开启GPIO时钟*/
	RCC_AHB1ENR |= (1<<5);
	/*2.配置GPIO为输出*/
	
	GPIO_InitTypeDef GPIO_InitStruct;
	GPIO_InitStruct.GPIO_Pin = GPIO_Pin_6;
	GPIO_InitStruct.GPIO_Mode = GPIO_Mode_OUT;
	GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_UP;
	GPIO_InitStruct.GPIO_OType = GPIO_OType_PP;
	GPIO_InitStruct.GPIO_Speed = GPIO_SPEED_2MHz;
	GPIO_Init(GPIOF, &GPIO_InitStruct);
	
//	GPIOF->MODER &= ~(3<<(2*6)); //清零MODER 12、13
//	GPIOF->MODER |= (1<<(2*6)); // 01 -> 通用输出模式
	/*3.让GPIO输出0或者1，ODR寄存器或者BSRR寄存器*/
	GPIOF->ODR |= (1<<6);
	while(1){
		GPIO_ResetBits(GPIOF,GPIO_Pin_6);
		delay(0x0fffff);
		GPIO_SetBits(GPIOF,GPIO_Pin_6);
		delay(0x0fffff);
	}		
	
#endif 
	
	
}





	


void SystemInit(void){
	/*函数体为空，骗过编译器不报错*/
}