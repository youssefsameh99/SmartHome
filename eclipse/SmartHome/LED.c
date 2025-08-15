/*
 * LED.c
 *
 *  Created on: Oct 8, 2024
 *      Author: Sameh Fawzy
 */
#include "common_macros.h" /* For GET_BIT Macro */
#include "LED.h"
#include "gpio.h"

volatile uint8 pinNumber = 0 ;




/*
 * Description :
 * Initialize the LED:
 * 1. Setup the LED pins directions by use the GPIO driver.
 * 2. Clear LED before starting.
 */
void LEDS_init(void) {

	/* Configure the direction for 3 LED pins as output pins */
	GPIO_setupPinDirection(LED_CHANNEL_ID,LED_RED ,PIN_OUTPUT ) ;
	GPIO_setupPinDirection(LED_CHANNEL_ID,LED_GREEN ,PIN_OUTPUT ) ;
	GPIO_setupPinDirection(LED_CHANNEL_ID,LED_BLUE ,PIN_OUTPUT ) ;


	/* Turn OFF the 3 LEDs on the required pins.  */
	GPIO_writePin(LED_CHANNEL_ID,LED_RED ,LED_OFF);
	GPIO_writePin(LED_CHANNEL_ID,LED_GREEN ,LED_OFF);
	GPIO_writePin(LED_CHANNEL_ID,LED_BLUE ,LED_OFF);
}


/*
 * Description :
 * Function responsible for Turning ON specified LED
 * .
 */


void LED_on(LED_ID id) {

    pinNumber = id ;



	GPIO_writePin(LED_CHANNEL_ID,pinNumber ,LED_ON);


}


/*
 * Description :
 * Function responsible for Turning OFF specified LED
 *
 */

void LED_off(LED_ID id){

	pinNumber = id ;

	GPIO_writePin(LED_CHANNEL_ID,pinNumber ,LED_OFF);



}
