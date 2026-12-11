#include "main.h"

#include "../Drivers/Clock_Config.h"
#include "../Drivers/GPIO.h"

int main(int argc, char **argv) {

	Init_Clock_HSI();
	/*
	//GPIOAEN set register
	RCC->AHB1ENR  |= (1<<0);
	//GPIOcEN set register
	RCC->AHB1ENR  |= (1<<2);

	//PIN A5 OUTPUT
	//MODER [0 1] ->MODE OUTPUT
	GPIOA->MODER |= (1<<10);
	GPIOA->MODER &= ~(1<<11);
	// MODO PUSH PULL
	GPIOA->OTYPER &= ~(1<<5);
	//MODO LOW SPEED [0 0]
	GPIOA->OSPEEDR &= ~((1<<11) |(1<<10));
	//MODO NO PU NO PD [0 0]
	GPIOA->PUPDR &= ~((1<<11) |(1<<10));


	//PIN PC13 INPUT


	//MODER [0 0] ->MODE INPUT
	GPIOC->MODER &= ~((1<<27)|(1<<26));

	//MODO NO PU NO PD [0 0]
	GPIOC->PUPDR &= ~((1<<27) |(1<<26));
*/
	GpioInit(PORT_A, 5, OUTPUT, NPUNPD);
	GpioInit(PORT_C, 13, INPUT, NPUNPD);

	for (;;) {
/*
		GPIOA->ODR |= (1<<5);
		__NOP();
		GPIOA->ODR &= ~(1<<5);
		__NOP();
*/
	/*	GPIOA->ODR ^= (1<<5);
		__NOP();
	}*/
/*
		if (!(GPIOC->IDR & (1<<13))) {
			GPIOA->ODR |= (1<<5);
		}else{

			GPIOA->ODR &= ~(1<<5);
		}
*/
		if (!(GpioRead(PORT_C, 13))) {
			GpioWrite(PORT_A, 5, true);
		}else{

			GpioWrite(PORT_A, 5, false);
		}


	}
}
