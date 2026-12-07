/*
 * File:   COMMON_ANODE_0_99.c
 * Author: Admin
 *
 * Created on October 22, 2026, 11:10 AM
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

unsigned char seg[10] ={0xC0,0xF9,0xA4,0xB0,0x99,0x92,0x82,0xF8,0x80,0x90};

void display(unsigned char num)
{
    PORTD = 0x00;                 // both digits off (CA: common low = off)
    PORTB = seg[num / 10];
    RD0 = 1;                      // tens on
    __delay_ms(3);

    PORTD = 0x00;
    PORTB = seg[num % 10];
    RD1 = 1;                      // ones on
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
