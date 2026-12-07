/*
 * File:   USART_SYNC.c
 * Author: Admin
 *
 * Created on November 3, 2026, 2:27 PM
 */
/*
 * File: USART_SYNC.c
 */

#include <xc.h>
#define _XTAL_FREQ 20000000

// CONFIG
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

int main()
{
    TRISC6 = 0;
    TRISC7 = 1;

    TXSTA = 0XB2;  // Synchronous Master Mode
    RCSTA = 0X80;  // Serial Port Enable
    SPBRG = 129;   // Baud Rate Generator

    while(1)
    {
        TXREG = 'A';

        while(TRMT == 0);

        __delay_ms(1000);
    }
}
