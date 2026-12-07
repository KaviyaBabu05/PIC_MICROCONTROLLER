 /*
 * File:   LCD_STRING_SHIFTLEFT.c
 * Author: deena
 *
 * Created on October 24, 2026, 7:55 PM
 */

#pragma config FOSC = EXTRC
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#include <xc.h>
#define _XTAL_FREQ 20000000

// LCD control pins
#define RS RD0
#define EN RD1

// Function declarations
void lcd_enable(void);
void lcd_cmd(unsigned char cmd);
void lcd_data(unsigned char data);
void lcd_init(void);
void lcd_string(const char *str);

// Enable pulse
void lcd_enable(void)
{
    EN = 1;
    __delay_us(10);
    EN = 0;
    __delay_us(100);
}

// Send command in 4-bit mode
void lcd_cmd(unsigned char cmd)
{
    RS = 0;

    PORTD = (PORTD & 0x0F) | (cmd & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | ((cmd << 4) & 0xF0);
    lcd_enable();

    if(cmd == 0x01 || cmd == 0x02)
        __delay_ms(2);
}

// Send data in 4-bit mode
void lcd_data(unsigned char data)
{
    RS = 1;

    PORTD = (PORTD & 0x0F) | (data & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | ((data << 4) & 0xF0);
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
void lcd_init(void)
{
    TRISD = 0x00;
    PORTD = 0x00;

    __delay_ms(20);

    // Initialize LCD in 4-bit mode
    RS = 0;
    PORTD = (PORTD & 0x0F) | 0x30;
    lcd_enable();
    __delay_ms(5);

    PORTD = (PORTD & 0x0F) | 0x30;
    lcd_enable();
    __delay_us(200);

    PORTD = (PORTD & 0x0F) | 0x30;
    lcd_enable();
    __delay_us(200);

    PORTD = (PORTD & 0x0F) | 0x20;
    lcd_enable();

    lcd_cmd(0x28);  // 4-bit, 2 lines
    lcd_cmd(0x0C);  // Display ON, cursor OFF
    lcd_cmd(0x06);  // Cursor moves right
    lcd_cmd(0x01);  // Clear display
    __delay_ms(2);
}

// Main program
void main(void)
{
    lcd_init();

    lcd_cmd(0x80);
    lcd_string("  EMBEDDED C");

    lcd_cmd(0xC0);
    lcd_string("  WELCOME YOU");

    __delay_ms(100);

    while(1)
    {
        lcd_cmd(0x18);     // Shift BOTH lines left
        __delay_ms(100);   // Scrolling speed
    }
}