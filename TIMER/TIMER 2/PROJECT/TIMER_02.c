/*
 * File:   TIMER_02.c
 * Author: Admin
 *
 * Created on October 27, 2026, 2:34 PM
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
void timer2();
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
    PR2 = 20;
    TMR2 = 0;
    T2CON = 0X7F; //0111 1111
    for(i=0;i<ms;i++)
    {
while(TMR2IF==0);
TMR2IF=0;
    }
TMR2ON=0;
}