/*
 * File:   PROJECT_INTERFACE.c
 * Author: Admin
 *
 * Created on November 14, 2026, 4:07 PM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000

// CONFIG
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config LVP = OFF

// LCD PINS
#define RS RD0
#define EN RD1

// 7 SEGMENT COMMON ANODE
const unsigned char seg[10] =
{
    0xC0,  // 0
    0xF9,  // 1
    0xA4,  // 2
    0xB0,  // 3
    0x99,  // 4
    0x92,  // 5
    0x82,  // 6
    0xF8,  // 7
    0x80,  // 8
    0x90   // 9
};

// LCD ENABLE
void lcd_enable()
{
    EN = 1;
    __delay_ms(2);
    EN = 0;
}

// LCD COMMAND
void lcd_cmd(unsigned char cmd)
{
    RS = 0;

    PORTD = (PORTD & 0x0F) | (cmd & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | (unsigned char)(cmd << 4);
    lcd_enable();
}

// LCD DATA
void lcd_data(unsigned char data)
{
    RS = 1;

    PORTD = (PORTD & 0x0F) | (data & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | (unsigned char)(data << 4);
    lcd_enable();
}

// LCD STRING
void lcd_string(const char *str)
{
    while(*str)
        lcd_data(*str++);
}

// LCD INITIALIZATION
void lcd_init()
{
    TRISD = 0x00;
    PORTD = 0x00;

    __delay_ms(20);

    lcd_cmd(0x02);
    lcd_cmd(0x28);
    lcd_cmd(0x0C);
    lcd_cmd(0x06);
    lcd_cmd(0x01);
}

// KEYPAD SCAN
char keypad_scan()
{
    const char key_map[4][4] = {
        {'7','8','9','/'},
        {'4','5','6','*'},
        {'1','2','3','-'},
        {'O','0','=','+'}
    };

    for(int row = 0; row < 4; row++)
    {
        PORTB = (unsigned char)(1 << row);

        __delay_ms(5);

        for(int col = 0; col < 4; col++)
        {
            if(PORTB & (1 << (col + 4)))
            {
                __delay_ms(50);

                while(PORTB & (1 << (col + 4)));

                return key_map[row][col];
            }
        }
    }

    return 0;
}

// MAIN FUNCTION
void main()
{
    TRISB = 0xF0;
    PORTB = 0x00;

    TRISC = 0x00;
    PORTC = 0xFF;  // All segments OFF

    lcd_init();

    lcd_cmd(0x80);
    lcd_string("Press Key:");

    while(1)
    {
        char key = keypad_scan();

        if(key != 0)
        {
            lcd_cmd(0xC0);
            lcd_data(key);

            // CHECK WHETHER KEY IS A NUMBER
            if(key >= '0' && key <= '9')
            {
                PORTC = seg[key - '0'];
            }
            else
            {
                PORTC = 0xFF;  // Turn OFF 7 segment
            }
        }
    }
}