#include <xc.h>
#define _XTAL_FREQ 20000000

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config LVP = OFF

// LCD pins
#define RS RD0
#define EN RD1

// ---------- LCD FUNCTIONS ----------
void lcd_enable()
{
    EN = 1;
    __delay_ms(2);
    EN = 0;
}

void lcd_cmd(unsigned char cmd)
{
    RS = 0;

    PORTD = (PORTD & 0x0F) | (cmd & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | ((cmd << 4) & 0xF0);
    lcd_enable();

    __delay_ms(2);
}

void lcd_data(unsigned char data)
{
    RS = 1;

    PORTD = (PORTD & 0x0F) | (data & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | ((data << 4) & 0xF0);
    lcd_enable();

    __delay_ms(2);
}

void lcd_string(const char *str)
{
    while(*str)
        lcd_data(*str++);
}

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

// ---------- KEYPAD ----------
char keypad_scan()
{
    const char key_map[4][4] =
    {
        {'7','8','9','%'},
        {'4','5','6','*'},
        {'1','2','3','-'},
        {'ON','0','=','+'}
    };

    int row, col;

    for(row = 0; row < 4; row++)
    {
        PORTB = (1 << row);

        for(col = 0; col < 4; col++)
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

// ---------- MAIN ----------
void main()
{
    char key;
    unsigned char pos = 0;

    TRISB = 0xF0;     // RB0-RB3 output, RB4-RB7 input
    PORTB = 0x00;

    lcd_init();

    lcd_cmd(0x80);
    lcd_string("Press Key:");

    lcd_cmd(0xC0);    // Start of second line

    while(1)
    {
        key = keypad_scan();

        if(key != 0)
        {
            lcd_cmd(0xC0 + pos);
            lcd_data(key);

            pos++;

            // After 16 characters clear second line
            if(pos >= 16)
            {
                lcd_cmd(0x01);
                lcd_cmd(0x80);
                lcd_string("Press Key:");
                pos = 0;
                lcd_cmd(0xC0);
            }
        }
    }
}