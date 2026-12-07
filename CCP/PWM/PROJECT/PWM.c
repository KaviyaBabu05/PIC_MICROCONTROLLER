/*
 * File:   PWM.c
 * Author: Admin
 *
 * Created on November 2, 2026, 10:48 AM
 */


#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#include <xc.h>
#define _XTAL_FREQ 20000000
int dutycycle;

void PWM_INIT();
void PWM_INC();//increase
void PWM_DEC();//decrease

int main()
{
    TRISC=0;
    PWM_INIT();
    while(1)
    {
        PWM_INC();
        __delay_ms(1000);
        PWM_DEC();
        __delay_ms(1000);
    }
}

void PWM_INIT()
{
    CCP1CON = 0X0F;  //0000 1111//last 4 bit tha pwm mode will be on
    PR2     = 160;//duty cycle
    TMR2    = 0;
    T2CON   = 0X07;  // 0000 0111
}

void PWM_INC()
{
    for(dutycycle = 0; dutycycle <= PR2; dutycycle+=16)
    {
        CCPR1L = dutycycle;
        __delay_ms(100);
    }
}

void PWM_DEC()
{
   for(dutycycle = PR2; dutycycle >= 0; dutycycle-=16 )
    {
       CCPR1L = dutycycle;
       __delay_ms(100);
    }
}
//Your values are:
//FOSC = 20 MHz
//PR2 = 160
//Timer2 prescaler = 1
//Therefore:
//So the PWM frequency is approximately:
//31 kHz