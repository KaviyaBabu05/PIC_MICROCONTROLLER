/*
 * File:   LCD_DISPLAY__2.c
 * Author: Admin
 *
 * Created on October 23, 2026, 9:40 PM
 */


/*
 * File:   LCD_DISPLAY.c
 * Author: Admin
 *
 * Created on October 23, 2026, 11:12 AM
 */
// PIC16F877A Configuration Bit Settings

// 'C' source line config statements

// CONFIG
#pragma config FOSC = EXTRC     // Oscillator Selection bits (RC oscillator)
#pragma config WDTE = ON        // Watchdog Timer Enable bit (WDT enabled)
#pragma config PWRTE = OFF      // Power-up Timer Enable bit (PWRT disabled)
#pragma config BOREN = ON       // Brown-out Reset Enable bit (BOR enabled)
#pragma config LVP = ON         // Low-Voltage (Single-Supply) In-Circuit Serial Programming Enable bit (RB3/PGM pin has PGM function; low-voltage programming enabled)
#pragma config CPD = OFF        // Data EEPROM Memory Code Protection bit (Data EEPROM code protection off)
#pragma config WRT = OFF        // Flash Program Memory Write Enable bits (Write protection off; all program memory may be written to by EECON control)
#pragma config CP = OFF         // Flash Program Memory Code Protection bit (Code protection off)

// #pragma config statements should precede project file includes.
// Use project enums instead of #define for ON and OFF.

#include <xc.h>
#define _XTAL_FREQ 20000000

// LCD control pins
#define RS RD0
#define EN RD1

// Function declarations
void lcd_cmd(unsigned char);
void lcd_data(unsigned char);
void lcd_init();
void lcd_string(const char *);
void lcd_enable();

// Enable pulse
void lcd_enable()
{
    EN = 1;
    __delay_ms(2);
    EN = 0;
}

// Send command
void lcd_cmd(unsigned char cmd)
{
    RS = 0;

    PORTD = (PORTD & 0x0F) | (cmd & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | (cmd << 4);
    lcd_enable();
}

// Send data
void lcd_data(unsigned char data)
{
    RS = 1;

    PORTD = (PORTD & 0x0F) | (data & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | (data << 4);
    lcd_enable();
}

// Print string
void lcd_string(const char *str)
{
    while(*str)
    {
        lcd_data(*str++);
    }
}

// Initialize LCD
void lcd_init()
{
    TRISD = 0x00;
    PORTD = 0x00;

    __delay_ms(20);

    lcd_cmd(0x02); // 4-bit mode
    lcd_cmd(0x28); // 2-line, 5x7
    lcd_cmd(0x0C); // display ON
    lcd_cmd(0x06); // auto increment
    lcd_cmd(0x01); // clear
    __delay_ms(2);
}

// MAIN
void main()
{
    lcd_init();

    lcd_cmd(0x80);              // first line
    lcd_string("EMBEDDED C");   // print text
    lcd_cmd(0xC0);
    lcd_string("WELCOMES YOU");

    while(1);
}
