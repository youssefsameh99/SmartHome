

#ifndef FLAME_SENSOR_H_
#define FLAME_SENSOR_H_

#include "std_types.h"



#define FLAME_SENSOR_CHANNEL_ID      PORTD_ID
#define FLAME_SENSOR_PIN_ID          PIN2_ID




/*
 * Description :
 * Function responsible to Initialize the flame sensor pin direction.
 */
void FlameSensor_init(void);


/*
 * Description :
 * Function responsible to Read the value from the flame sensor and returns it.
 */


uint8 FlameSensor_getValue(void) ;




#endif /* FLAME_SENSOR_H_ */
