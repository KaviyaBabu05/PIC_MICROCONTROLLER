/*
 * File:   LED_ONE_BY_ONE.c
 * Author: deena
 *
 * Created on October 16, 2026, 12:53 PM
 */
// PIC16F877A Configuration Bit Settings
#include <xc.h>
// 'C' source line config statements
#define _XTAL_FREQ 20000000
// CONFIG
#pragma config FOSC = HS        // Oscillator Selection bits (HS oscillator)
#pragma config WDTE = OFF       // Watchdog Timer Enable bit (WDT disabled)
#pragma config PWRTE = OFF      // Power-up Timer Enable bit (PWRT disabled)
#pragma config BOREN = OFF      // Brown-out Reset Enable bit (BOR disabled)
#pragma config LVP = OFF        // Low-Voltage (Single-Supply) In-Circuit Serial Programming Enable bit (RB3 is digital I/O, HV on MCLR must be used for programming)
#pragma config CPD = OFF        // Data EEPROM Memory Code Protection bit (Data EEPROM code protection off)
#pragma config WRT = OFF        // Flash Program Memory Write Enable bits (Write protection off; all program memory may be written to by EECON control)
#pragma config CP = OFF         // Flash Program Memory Code Protection bit (Code protection off)

// #pragma config statements should precede project file includes.
// Use project enums instead of #define for ON and OFF




#define LED PORTB

void main() {
    TRISB = 0x00;
    LED = 0x00;
    while(1){
        LED=0x01;
        __delay_ms(200);
        LED=0x00;
        LED=0x02;
        __delay_ms(200);
        LED=0x00;
        LED=0x04;
        __delay_ms(200);
        LED=0x00;
        LED=0x08;
        __delay_ms(200);
        LED=0x00;
        LED=0x10;
        __delay_ms(200);
        LED=0x00;
        LED=0x20;
        __delay_ms(200);
        LED=0x00;
        LED=0x40;
        __delay_ms(200);
        LED=0x00;
       LED=0x80;
        __delay_ms(200);
        LED=0x00;
    }
}