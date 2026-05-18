#include "stm32f4xx_hal.h"

GPIO_InitTypeDef gpio_strt;
ADC_HandleTypeDef adc_init;


uint32_t adc_read(void){
	  HAL_ADC_PollForConversion(&adc_init, 1);
	return HAL_ADC_GetValue(&adc_init);

}

void adc_start(void){
	adc_s_init();
	HAL_ADC_Start(&adc_init);
}

void adc_c_init(void){

	__HAL_RCC_ADC1_CLK_ENABLE();
	__HAL_RCC_GPIOA_CLK_ENABLE();



	gpio_strt.Mode=GPIO_MODE_ANALOG;
	gpio_strt.Pin=GPIO_PIN_0;
	gpio_strt.Pull=GPIO_NOPULL;
	gpio_strt.Speed=GPIO_SPEED_FREQ_HIGH;
	HAL_GPIO_Init(GPIOA,&gpio_strt);

	ADC_ChannelConfTypeDef chconf={0};


	adc_init.Instance=ADC1;
	adc_init.Init.ClockPrescaler=ADC_CLOCK_SYNC_PCLK_DIV2;
	adc_init.Init.Resolution=ADC_RESOLUTION_12B;
	adc_init.Init.ContinuousConvMode=ENABLE;
	adc_init.Init.DiscontinuousConvMode=DISABLE;
	adc_init.Init.ExternalTrigConvEdge=ADC_EXTERNALTRIGCONVEDGE_NONE;
	adc_init.Init.ExternalTrigConv=ADC_SOFTWARE_START;
	adc_init.Init.DataAlign=ADC_DATAALIGN_RIGHT;
	adc_init.Init.NbrOfConversion=1;
	adc_init.Init.DMAContinuousRequests=DISABLE;
	adc_init.Init.EOCSelection=ADC_EOC_SINGLE_CONV;

	HAL_ADC_Init(&adc_init);

	chconf.Channel=ADC_CHANNEL_0;
	chconf.Rank=1;
	chconf.SamplingTime=ADC_SAMPLETIME_480CYCLES;

	HAL_ADC_ConfigChannel(&adc_init, &chconf);

}



void adc_s_init(void){

	__HAL_RCC_ADC1_CLK_ENABLE();
	__HAL_RCC_GPIOA_CLK_ENABLE();



	gpio_strt.Mode=GPIO_MODE_ANALOG;
	gpio_strt.Pin=GPIO_PIN_0;
	gpio_strt.Pull=GPIO_NOPULL;
	gpio_strt.Speed=GPIO_SPEED_FREQ_HIGH;
	HAL_GPIO_Init(GPIOA,&gpio_strt);

	ADC_ChannelConfTypeDef chconf={0};


	adc_init.Instance=ADC1;
	adc_init.Init.ClockPrescaler=ADC_CLOCK_SYNC_PCLK_DIV2;
	adc_init.Init.Resolution=ADC_RESOLUTION_12B;
	adc_init.Init.ContinuousConvMode=DISABLE;
	adc_init.Init.DiscontinuousConvMode=DISABLE;
	adc_init.Init.ExternalTrigConvEdge=ADC_EXTERNALTRIGCONVEDGE_NONE;
	adc_init.Init.ExternalTrigConv=ADC_SOFTWARE_START;
	adc_init.Init.DataAlign=ADC_DATAALIGN_RIGHT;
	adc_init.Init.NbrOfConversion=1;
	adc_init.Init.DMAContinuousRequests=DISABLE;
	adc_init.Init.EOCSelection=ADC_EOC_SINGLE_CONV;

	HAL_ADC_Init(&adc_init);

	chconf.Channel=ADC_CHANNEL_0;
	chconf.Rank=1;
	chconf.SamplingTime=ADC_SAMPLETIME_480CYCLES;

	HAL_ADC_ConfigChannel(&adc_init, &chconf);

}
