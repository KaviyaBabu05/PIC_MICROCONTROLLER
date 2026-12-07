#include <xc.h>
#define _XTAL_FREQ 20000000

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config LVP = OFF

// LCD Pins
#define RS RD0
#define EN RD1

//---------------- LCD ----------------//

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

void lcd_string(char *str)
{
    while(*str)
        lcd_data(*str++);
}

void lcd_number(int num)
{
    char arr[6];
    int i = 0;

    if(num == 0)
    {
        lcd_data('0');
        return;
    }

    if(num < 0)
    {
        lcd_data('-');
        num = -num;
    }

    while(num > 0)
    {
        arr[i++] = (num % 10) + '0';
        num /= 10;
    }

    while(i > 0)
        lcd_data(arr[--i]);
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
    lcd_cmd(0x01);
lcd_string("Enter Num & Opr:");
lcd_cmd(0xC0);
}


//---------------- Keypad ----------------//

char keypad_scan()
{
    const char key_map[4][4] =
    {
        {'7','8','9','%'},
        {'4','5','6','*'},
        {'1','2','3','-'},
        {'O','0','=','+'}
    };

    unsigned char row, col;

    for(row = 0; row < 4; row++)
    {
        PORTB = (1 << row);

        for(col = 0; col < 4; col++)
        {
            if(PORTB & (1 << (col + 4))) b                 
            {
                __delay_ms(50);

                while(PORTB & (1 << (col + 4)));

                return key_map[row][col];
            }
        }
    }
    return 0;
}

//---------------- Main ----------------//

void main()
{
    char key;
    int num1 = 0;
    int num2 = 0;
    int result = 0;
    char op = 0;
    char state = 0;

    TRISB = 0xF0;
    PORTB = 0x00;

    lcd_init();

    while(1)
    {
        key = keypad_scan();

        if(key != 0)
        {
            if(key >= '0' && key <= '9')
            {
                lcd_data(key);

                if(state == 0)
                    num1 = num1 * 10 + (key - '0');
                else
                    num2 = num2 * 10 + (key - '0');
            }

            else if(key == '+' || key == '-' ||
                    key == '*' || key == '%')
            {
                op = key;
                state = 1;
                lcd_data(key);
            }

            else if(key == '=')
            {
                switch(op)
                {
                    case '+':
                        result = num1 + num2;
                        break;

                    case '-':
                        result = num1 - num2;
                        break;

                    case '*':
                        result = num1 * num2;
                        break;

                    case '%':
                        if(num2 != 0)
                            result = num1 / num2;
                        else
                            result = 0;
                        break;
                }

                lcd_data('=');
                lcd_number(result);
            }

            else if(key == 'O')
            {
                lcd_cmd(0x01);

                num1 = 0;
                num2 = 0;
                result = 0;
                op = 0;
                state = 0;
            }
        }
    }
}