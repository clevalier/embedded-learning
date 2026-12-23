#include "stm32f4xx.h"

#include "bsp_led.h"

void Delay(volatile  uint32_t count){
	for(;count!=0;count--);
}

int main(void){
  /*添加自己程序*/
	LED_GPIO_Config();
  while(1)
	{
		GPIO_ResetBits(GPIOF,GPIO_Pin_6);
		Delay(0xffffff);
		GPIO_SetBits(GPIOF,GPIO_Pin_6);
		Delay(0xffffff);
		
	}
}