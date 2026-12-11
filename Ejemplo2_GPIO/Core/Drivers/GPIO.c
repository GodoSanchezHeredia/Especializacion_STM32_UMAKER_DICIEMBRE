/*
 * GPIO.c
 *
 *  Created on: Dec 10, 2026
 *      Author: USER
 */

#include "GPIO.h"


void GpioInit(uint8_t port ,uint8_t pin, GPIO_MODER mode ,GPIO_PUPD pupd){

	switch (port) {
		case PORT_A:
			//GPIOAEN set register
			RCC->AHB1ENR  |= (1<<0);
			if (mode== INPUT) {
				GPIOA->MODER &= ~((1<<(2*pin+1))|(1<<2*pin));

				switch (pupd) {
					case NPUNPD:
						GPIOA->PUPDR &= ~((1<<(2*pin+1)) |(1<<2*pin));						break;
					case PU:
						GPIOA->PUPDR &= ~(1<<(2*pin+1)) ;
						GPIOA->PUPDR |= (1<<2*pin);
						break;
					case PD:
						GPIOA->PUPDR |= (1<<(2*pin+1)) ;
						GPIOA->PUPDR &= ~(1<<2*pin);
						break;

				}


			}else if (mode== OUTPUT) {
				GPIOA->MODER |= (1<<2*pin);
				GPIOA->MODER &= ~(1<<(2*pin+1));
				// MODO PUSH PULL
				GPIOA->OTYPER &= ~(1<<pin);
				//MODO LOW SPEED [0 0]
				GPIOA->OSPEEDR &= ~((1<<(2*pin+1)) |(1<<2*pin));
				//MODO NO PU NO PD [0 0]
				GPIOA->PUPDR &= ~((1<<(2*pin+1)) |(1<<2*pin));
			}


			break;
		case PORT_B:
			//GPIOBEN set register
			RCC->AHB1ENR  |= (1<<1);
			if (mode== INPUT) {
				GPIOB->MODER &= ~((1<<(2*pin+1))|(1<<2*pin));

				switch (pupd) {
					case NPUNPD:
						GPIOB->PUPDR &= ~((1<<(2*pin+1)) |(1<<2*pin));						break;
					case PU:
						GPIOB->PUPDR &= ~(1<<(2*pin+1)) ;
						GPIOB->PUPDR |= (1<<2*pin);
						break;
					case PD:
						GPIOB->PUPDR |= (1<<(2*pin+1)) ;
						GPIOB->PUPDR &= ~(1<<2*pin);
						break;

				}

			}else if (mode== OUTPUT) {
				GPIOB->MODER |= (1<<2*pin);
				GPIOB->MODER &= ~(1<<(2*pin+1));
				// MODO PUSH PULL
				GPIOB->OTYPER &= ~(1<<pin);
				//MODO LOW SPEED [0 0]
				GPIOB->OSPEEDR &= ~((1<<(2*pin+1)) |(1<<2*pin));
				//MODO NO PU NO PD [0 0]
				GPIOB->PUPDR &= ~((1<<(2*pin+1)) |(1<<2*pin));
			}
			break;
		case PORT_C:
			//GPIOCEN set register
			RCC->AHB1ENR  |= (1<<2);
			if (mode== INPUT) {
				GPIOC->MODER &= ~((1<<(2*pin+1))|(1<<2*pin));

				switch (pupd) {
					case NPUNPD:
						GPIOC->PUPDR &= ~((1<<(2*pin+1)) |(1<<2*pin));						break;
					case PU:
						GPIOC->PUPDR &= ~(1<<(2*pin+1)) ;
						GPIOC->PUPDR |= (1<<2*pin);
						break;
					case PD:
						GPIOC->PUPDR |= (1<<(2*pin+1)) ;
						GPIOC->PUPDR &= ~(1<<2*pin);
						break;

				}

			}else if (mode== OUTPUT) {
				GPIOC->MODER |= (1<<2*pin);
				GPIOC->MODER &= ~(1<<(2*pin+1));
				// MODO PUSH PULL
				GPIOC->OTYPER &= ~(1<<pin);
				//MODO LOW SPEED [0 0]
				GPIOC->OSPEEDR &= ~((1<<(2*pin+1)) |(1<<2*pin));
				//MODO NO PU NO PD [0 0]
				GPIOC->PUPDR &= ~((1<<(2*pin+1)) |(1<<2*pin));
			}
			break;

	}


}

void GpioWrite(uint8_t port,uint8_t pin, bool state){

	switch (port) {
		case PORT_A:
			switch (state) {
				case true:
					GPIOA->ODR |= (1<<pin);
					break;
				case false:
					GPIOA->ODR &= ~(1<<pin);
					break;
			}
			break;
		case PORT_B:
			switch (state) {
				case true:
					GPIOB->ODR |= (1<<pin);
					break;
				case false:
					GPIOB->ODR &= ~(1<<pin);
					break;
			}
			break;
		case PORT_C:
			switch (state) {
				case true:
					GPIOC->ODR |= (1<<pin);
					break;
				case false:
					GPIOC->ODR &= ~(1<<pin);
					break;
			}
			break;
	}
}


int GpioRead(uint8_t port,uint8_t pin){
	int state = 0 ;
	switch (port) {
		case PORT_A:
			state = GPIOA->IDR & (1<<pin);
		break;

		case PORT_B:
			state = GPIOB->IDR & (1<<pin);
		break;

		case PORT_C:
			state = GPIOC->IDR & (1<<pin);
		break;
	}
	return state;
}


void GpioToggle(uint8_t port,uint8_t pin){

	switch (port) {
		case PORT_A:
			GPIOA->ODR ^= (1<<pin);
		break;

		case PORT_B:
			GPIOB->ODR ^= (1<<pin);
		break;

		case PORT_C:
			GPIOC->ODR ^= (1<<pin);
		break;
	}
}


