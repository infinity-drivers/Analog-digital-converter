#include "stm32f4xx_hal.h"
#include <stdbool.h>
#include "uart.h"
#include "adc_continous_converter.h"



char message[20]="Hello ";
uint32_t value;

//UART_HandleTypeDef huart;
int main(){

	HAL_Init();
	usart_init();





	while(1){
		//HAL_UART_Transmit(&huart,value, 20, 100);
		adc_start();
		value=adc_read();
			//HAL_Delay(1);

	    }


	}


void SysTick_Handler(void){
	HAL_IncTick();
}
