/*
 * GPIO.h
 *
 *  Created on: Dec 10, 2026
 *      Author: USER
 */

#ifndef DRIVERS_GPIO_H_
#define DRIVERS_GPIO_H_

#include <stdint.h>
#include <stdbool.h>
#include "main.h"

#define PORT_A 1
#define PORT_B 2
#define PORT_C 3

typedef enum {
	INPUT = 0b00,
	OUTPUT,
	ALTERNATIVE,
	ANALOG
}GPIO_MODER;

typedef enum {
	NPUNPD = 0b00,
	PU,
	PD
}GPIO_PUPD;

void GpioInit(uint8_t port ,uint8_t pin, GPIO_MODER mode ,GPIO_PUPD pupd);

void GpioWrite(uint8_t port,uint8_t pin, bool state);

int GpioRead(uint8_t port,uint8_t pin);

void GpioToggle(uint8_t port,uint8_t pin);




#endif /* DRIVERS_GPIO_H_ */
