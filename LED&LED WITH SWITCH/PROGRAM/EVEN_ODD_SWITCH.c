 b /*
 * File:   EVEN_ODD_SWITCH.c
 * Author: Admin
 *
 * Created on October 20, 2026, 10:00 AM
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

#define LED PORTB
#define sw1 RD7
#define sw2 RD6

void main()
{
    TRISD = 0xC0;  // RD7 and RD6 inputs
    TRISB = 0x00;  // PORTB outputs

    LED = 0x00;    // All LEDs OFF

    while (1)
    {
        if (sw1 == 1)
        {
            LED = 0xAA;  // Even LEDs ON
        }
        else if (sw2 == 1)
        {
            LED = 0x55;  // Odd LEDs ON
        }
        else
        {
            LED = 0x00;  // All LEDs OFF
        }
    }
}
