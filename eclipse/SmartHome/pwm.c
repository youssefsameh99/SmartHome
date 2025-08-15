/******************************************************************************
 *
 * Module: PWM
 *
 * File Name: pwm.c
 *
 * Description: source file for the PWM signal control driver
 *
 * Author: Youssef Sameh
 *
 *******************************************************************************/

#include "common_macros.h"
#include "pwm.h"
#include "gpio.h"
#include <avr/io.h>



/*
 * Description :
 * Function responsible to intialize TIMER0 PWM signal and set duty cycle
 */
void PWM_TIMER0_Start (uint8 duty_cycle){
	uint8 a_digitalValue = 0 ;
	a_digitalValue = (((float)duty_cycle)/100.0)*255 ;
	TCCR0 = (1<<WGM01) | (1<<WGM00) |   (1<< COM01)  |   (1<< CS02) |   (1<< CS00) ;
	/* Configure the direction for PWM pin as output pins */
	GPIO_setupPinDirection(PWM_OUTPUT_COMPARE_PORT_ID,PWM_OUTPUT_COMPARE_PIN_ID,PIN_OUTPUT);
	TCNT0 = 0;
	OCR0 = a_digitalValue ;




}

