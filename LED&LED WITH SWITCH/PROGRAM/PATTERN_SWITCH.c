/*
 * File:   PATTERN_SWITCH.c
 * Author: Admin
 *
 * Created on October 20, 2026, 10:10 AM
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
#define sw1 RD4
#define sw2 RD5
#define sw3 RD6
#define sw4 RD7



void main()
{
    TRISD = 0xF0;  // RD7 input, RD0-RD6 output
    TRISB = 0x00;  // PORTB as output

    LED = 0x00;    // All LEDs OFF

    while (1)
    {
        if (sw1 == 1)
        {
           LED=0x18;
        }
        
        else if(sw2 == 1){
           LED=0x24;
        }
        
        else if(sw3 == 1){
          LED=0x42;
        }
        
        else if(sw4 == 1){
          LED=0x81;
        }
       
        else
        {
            LED = 0x00;  // All LEDs OFF
        }
    }
}