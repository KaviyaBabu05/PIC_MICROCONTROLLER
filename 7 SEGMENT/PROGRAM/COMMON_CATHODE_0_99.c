/*
 * File:   COMMON_CATHODE_0_99.c
 * Author: Admin
 *
 * Created on October 22, 2026, 11:26 AM
 */

#include <xc.h>
#define _XTAL_FREQ 20000000
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

unsigned char seg[10] ={0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};

void display(unsigned char num)
{
    RD0 = 1; RD1 = 1;          // both digits off (CC: high = off)
    PORTB = seg[num / 10];
    RD0 = 0;                   // tens on
    __delay_ms(3);

    RD0 = 1; RD1 = 1;
    PORTB = seg[num % 10];
    RD1 = 0;                   // ones on
    __delay_ms(3);
}

void main()
{
    unsigned char count;
    TRISB = 0x00;
    TRISD = 0x00;
    PORTB = 0xFF;
    PORTD = 0x00;

    while(1)
    {
        for(count = 0; count < 100; count++)
        {
            for(unsigned int i = 0; i < 100; i++)
            {
                display(count);
            }
        }
    }
}