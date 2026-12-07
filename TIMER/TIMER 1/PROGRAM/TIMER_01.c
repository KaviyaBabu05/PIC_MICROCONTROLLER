/*
 * File:   TIMER_01.c
 * Author: Admin
 *
 * Created on October 27, 2026, 2:26 PM
 */

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = ON
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#include <xc.h>
#define _XTAL_FREQ 20000000
#define led PORTB
void delay(unsigned int ms);
int main()
{
    TRISB=0x00;
    led=0x00;
    while(1)
    {
        led=0xff;
        delay(1000);
        led=0x00;
        delay(1000);
    }
}

void delay(unsigned int ms)
{
    unsigned int i;
    T1CON=0X31; //0011 0001
    for(i=0;i<ms;i++)
    {
TMR1H=0XFD;
TMR1L=0X8F;
while(TMR1IF==0);
TMR1IF=0;
    }
TMR1ON=0;
}
