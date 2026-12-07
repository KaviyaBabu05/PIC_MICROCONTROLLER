/*
 * File:   LED_ONE_BY_ONE_SWITCH.c
 * Author: Admin
 *
 * Created on October 21, 2026, 11:03 AM
 */


// Configuration bits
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

#define LED PORTB
#define sw RD7

void main()
{
    TRISD = 0x80;  // RD7 input, RD0-RD6 output
    TRISB = 0x00;  // PORTB as output

    LED = 0x00;    // All LEDs OFF

    while (1)
    {
        if (sw == 1)
        {
            LED = 0x01;  // RB0 ON
            __delay_ms(500);
            LED = 0x00;

            LED = 0x02;  // RB1 ON
            __delay_ms(500);
            LED = 0x00;

            LED = 0x04;  // RB2 ON
            __delay_ms(500);
            LED = 0x00;

            LED = 0x08;  // RB3 ON
            __delay_ms(500);
            LED = 0x00;

            LED = 0x10;  // RB4 ON
            __delay_ms(500);
            LED = 0x00;

            LED = 0x20;  // RB5 ON
            __delay_ms(500);
            LED = 0x00;

            LED = 0x40;  // RB6 ON
            __delay_ms(500);
            LED = 0x00;

            LED = 0x80;  // RB7 ON
            __delay_ms(500);
            LED = 0x00;
        }
        else
        {
            LED = 0x00;  // All LEDs OFF
        }
    }
}
