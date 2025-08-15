


#include "common_macros.h" /* For GET_BIT Macro */
#include "flame_sensor.h"
#include "gpio.h"
#include "lcd.h"
#include "buzzer.h"


/*
 * Description :
 * Function responsible to Initialize the flame sensor pin direction.
 */
void FlameSensor_init(void){

	/* Configure the direction for flame sensor pins as input pin */
	GPIO_setupPinDirection(FLAME_SENSOR_CHANNEL_ID,FLAME_SENSOR_PIN_ID ,PIN_INPUT ) ;


}




/*
 * Description :
 * Function responsible to Read the value from the flame sensor and returns it.
 */


uint8 FlameSensor_getValue(void) {

	uint8 sensor_value = 0 ;

	sensor_value = GPIO_readPin(FLAME_SENSOR_CHANNEL_ID, FLAME_SENSOR_PIN_ID);


	return sensor_value ;
}





