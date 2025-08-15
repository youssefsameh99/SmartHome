/*
 * LDR_sensor.c
 *
 *  Created on: Oct 8, 2024
 *      Author: Sameh Fawzy
 */
#include "LDR_sensor.h"
#include "adc.h"
#include <util/delay.h>

uint16 LDR_getLightIntensity (void)
{
	uint16 ldr_value = 0;
	/* Read ADC channel where the light sensor is connected */
	uint16 result=ADC_readChannel(LDR_SENSOR_CHANNEL_ID);
	_delay_ms(5);
	/* Calculate the intensity value from the ADC value*/
	ldr_value = (uint16)(((uint32)result * LDR_SENSOR_MAX_LIGHT_INTENSITY * ADC_REF_VOLT_VALUE) /
		                           (ADC_MAXIMUM_VALUE * LDR_SENSOR_MAX_VOLT_VALUE));

	return ldr_value;
}
