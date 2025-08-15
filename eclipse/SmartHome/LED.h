/*
 * LED.h
 *
 *  Created on: Oct 8, 2024
 *      Author: Sameh Fawzy
 */

#ifndef LED_H_
#define LED_H_


#include "std_types.h"
#include<stdio.h>

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/

#define LED_CHANNEL_ID      PORTB_ID
#define POSITIVE_LOGIC        1
#define NEGATIVE_LOGIC        0
#define LCD_LOGIC_MODE      POSITIVE_LOGIC


/*******************************************************************************
 *                               Types Declaration                             *
 *******************************************************************************/

typedef enum {

	LED_RED = 5 ,LED_GREEN , LED_BLUE

}LED_ID;

#if (LCD_LOGIC_MODE == POSITIVE_LOGIC )

typedef enum {

	LED_OFF , LED_ON

}LED_STATE;

#elif (LCD_LOGIC_MODE == NEGATIVE_LOGIC)

typedef enum {

	LED_ON , LED_OFF

}LED_STATE;

#endif

/*
 * Description :
 * Initialize the LED:
 * 1. Setup the LED pins directions by use the GPIO driver.
 * 2. Clear LED before starting.
 */
void LEDS_init(void) ;


/*
 * Description :
 * Function responsible for Turning ON specified LED
 * .
 */


void LED_on(LED_ID id) ;


/*
 * Description :
 * Function responsible for Turning OFF specified LED
 *
 */

void LED_off(LED_ID id);


#endif /* LED_H_ */
