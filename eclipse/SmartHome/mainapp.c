/*
 * mainapp.c
 *
 *  Created on: Oct 7, 2024
 *      Author: Sameh Fawzy
 */

#include<avr/io.h>
#include <util/delay.h>
#include "lm35_sensor.h"
#include "LDR_sensor.h"
#include "MOTOR.h"
#include "flame_sensor.h"
#include "buzzer.h"
#include "lcd.h"
#include "led.h"
#include "adc.h"


int main(){
	LCD_init();
	LEDS_init();
	Buzzer_init();
	DcMotor_Init();
	ADC_init();
	FlameSensor_init();
	LCD_clearScreen();
	while(1){
		uint8 temp_value= LM35_getTemperature();
		_delay_ms(10);
		uint8 flamesensorvalue=FlameSensor_getValue();
		uint16 lightintensity=LDR_getLightIntensity();

		if(lightintensity<15){
			LED_on(LED_RED);
			LED_on(LED_GREEN);
			LED_on(LED_BLUE);
		}
		else if(lightintensity<50){
			LED_on(LED_RED);
			LED_on(LED_GREEN);
			LED_off(LED_BLUE);
		}
		else if(lightintensity<70){
			LED_on(LED_RED);
			LED_off(LED_GREEN);
			LED_off(LED_BLUE);
		}
		else {
			LED_off(LED_RED);
			LED_off(LED_GREEN);
			LED_off(LED_BLUE);
		}


		LCD_displayStringRowColumn(0,0, "Fan " );
		if(temp_value<25){
			LCD_displayString("OFF");
			DcMotor_Rotate(CW, 0);
		}
		else{
			LCD_displayString("ON ");
			if(temp_value<30){
				DcMotor_Rotate(CW, 25);
			}
			else if(temp_value<35){
				DcMotor_Rotate(CW, 50);
			}
			else if(temp_value<40){
				DcMotor_Rotate(CW, 75);
			}
			else DcMotor_Rotate(CW, 100);
		}


		LCD_displayStringRowColumn(1,0, "Temp=");

		if (temp_value>100){
			LCD_intgerToString(temp_value);
		}
		else {
			LCD_intgerToString(temp_value);
			LCD_displayCharacter(' ');
		}


		if (lightintensity == 100){
			LCD_displayStringRowColumn(1,8, "LDR=");
			LCD_intgerToString(lightintensity);
		}
		else {
			LCD_displayStringRowColumn(1,8, "LDR=");
			LCD_intgerToString(lightintensity);
			LCD_displayCharacter(' ');
		}
		LCD_displayStringRowColumn(1,15, "%");




		if (flamesensorvalue == 1) {
			LCD_clearScreen();
			Buzzer_on();
			while (flamesensorvalue == 1){
				flamesensorvalue = FlameSensor_getValue();
				LCD_displayStringRowColumn(0,0, "CRITICAL ALERT" );
			}
			Buzzer_off();
			LCD_clearScreen();
		}
	}
}


