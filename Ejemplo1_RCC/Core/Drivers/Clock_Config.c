/*
 * Clock_Confiig.c
 *
 *  Created on: Dec 8, 2026
 *      Author: USER
 */
#include <stdint.h>
#include "stm32f4xx.h"
#include "Clock_Config.h"

void Init_Clock_HSI(void){

	FLASH->ACR &= ~((1<<3)|(1<<2)|(1<<1)|(1<<0));//0000 ZERO WAIT STATE
	FLASH->ACR |= ((1<<10)|(1<<9)|(1<<8));//DCEN ICEN PRFTEN

	RCC->CR |= (1<<0);//HSION ON
	while(!(RCC->CR & (1<<0)));//RCC_CR_HSION

}

