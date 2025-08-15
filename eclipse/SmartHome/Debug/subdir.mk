################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../LDR_sensor.c \
../LED.c \
../MOTOR.c \
../adc.c \
../buzzer.c \
../flame_sensor.c \
../gpio.c \
../lcd.c \
../lm35_sensor.c \
../mainapp.c \
../pwm.c 

OBJS += \
./LDR_sensor.o \
./LED.o \
./MOTOR.o \
./adc.o \
./buzzer.o \
./flame_sensor.o \
./gpio.o \
./lcd.o \
./lm35_sensor.o \
./mainapp.o \
./pwm.o 

C_DEPS += \
./LDR_sensor.d \
./LED.d \
./MOTOR.d \
./adc.d \
./buzzer.d \
./flame_sensor.d \
./gpio.d \
./lcd.d \
./lm35_sensor.d \
./mainapp.d \
./pwm.d 


# Each subdirectory must supply rules for building sources it contributes
%.o: ../%.c subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: AVR Compiler'
	avr-gcc -Wall -g2 -gstabs -O0 -fpack-struct -fshort-enums -ffunction-sections -fdata-sections -std=gnu99 -funsigned-char -funsigned-bitfields -mmcu=atmega16 -DF_CPU=1000000UL -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -c -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


