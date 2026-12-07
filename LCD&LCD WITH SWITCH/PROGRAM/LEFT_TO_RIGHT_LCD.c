/*
 * File:   LEFT_TO_RIGHT_LCD.c
 * Author: Admin
 *
 * Created on November 13, 2026, 8:17 PM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000

// CONFIGURATION
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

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

    lcd_cmd(0x02); // 4-bit mode
    lcd_cmd(0x28); // 2-line, 5x7
    lcd_cmd(0x0C); // Display ON
    lcd_cmd(0x06); // Auto increment
    lcd_cmd(0x01); // Clear display
    __delay_ms(2);
}

int main()
{
    while(1)
    {
        lcd_init();

        lcd_cmd(0x80);
        lcd_string("hello");

        lcd_cmd(0xC0);
        lcd_string("kaviya");

        while(1)
        {
            lcd_cmd(0x1C); // Display shifts RIGHT
            __delay_ms(100);
        }
    }
}
