#include <xc.h>
#define _XTAL_FREQ 20000000
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#define RS RB0
#define EN RB1

#define LED RE0
#define BUZZER RE1
#define MOTOR RE2

#define SEG PORTD

void lcd_enable();
unsigned char password[5] = "0510";
unsigned char entered[5];
unsigned char count = 0;
unsigned char attempts = 0;

unsigned char digit[10] =
{ 0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};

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

    PORTB = (PORTB & 0x0F) | (cmd & 0xF0);
    lcd_enable();

    PORTB = (PORTB & 0x0F) | (unsigned char)(cmd << 4);
    lcd_enable();
}

void lcd_data(unsigned char data)
{
    RS = 1;

    PORTB = (PORTB & 0x0F) | (data & 0xF0);
    lcd_enable();

    PORTB = (PORTB & 0x0F) | (unsigned char)(data << 4);
    lcd_enable();
}

void lcd_string(const char *str)
{
    while(*str)
        lcd_data(*str++);
}

void lcd_init()
{
    TRISB = 0x00;
    PORTB = 0x00;
    __delay_ms(20);
    lcd_cmd(0x02);
    lcd_cmd(0x28);
    lcd_cmd(0x0C);
    lcd_cmd(0x06);
    lcd_cmd(0x01);
}
// ---------- KEYPAD FUNCTION ----------
char keypad_scan()
{
    const char key_map[4][4] = {
    {'7','8','9','/'},
    {'4','5','6','*'},
    {'1','2','3','-'},
    {'*','0','#','+'}

    };
    for(int row = 0; row < 4; row++)
    {
        PORTC = (unsigned char)(1 << row);  // activate one row

        for(int col = 0; col < 4; col++)
        {
            if(PORTC & (1 << (col + 4)))
            {
                __delay_ms(50); // debounce

                while(PORTC & (1 << (col + 4))); // wait release

                return key_map[row][col];
            }
        }
    }
    return 0;
}
unsigned char check_password(void)
{
    unsigned char i;
    for(i=0;i<4;i++)
    {
        if(entered[i] != password[i])
        {
            return 0;
        }
    }
 return 1;
}
void display_attempt(unsigned int num)
{
    if(num <= 9)
    {
        SEG = digit[num];
    }
}
void unlock_door(void)
{
 lcd_cmd(0x01);
 lcd_cmd(0x80);
 lcd_string("ACCESS GRANTED");
 lcd_cmd(0xC0);
 lcd_string("DOOR UNLOCKED");
 
 LED = 1;
 MOTOR = 1;
 __delay_ms(5000);
 MOTOR = 0;
 LED = 0;
 lcd_cmd(0x01);
 lcd_cmd(0x80);
 lcd_string("DOOR LOCKED");
 __delay_ms(10000);
}
void wrong_password(void)
{
 attempts++;
 display_attempt(attempts);
 lcd_cmd(0x01);
 lcd_cmd(0x80);
 lcd_string("WRONG PASSWORD");
 lcd_cmd(0xC0);
 lcd_string("ATTEMPT: ");
 lcd_data(attempts + '0');
 BUZZER = 1;                                                /* Buzzer ON */
 __delay_ms(500);
 BUZZER = 0;                                                /* Buzzer OFF */
 __delay_ms(500);
    if(attempts >= 3)                                            /* 3 wrong attempts */
    {
        lcd_cmd(0x01);
        lcd_cmd(0x80);
        lcd_string("ALERT!");
        lcd_cmd(0xC0);
        lcd_string("3 WRONG ATTEMPTS");
        BUZZER = 1;
        __delay_ms(1000);
        lcd_cmd(0x01);
        lcd_cmd(0x80);
        lcd_string(" DOOR IS ");
        lcd_cmd(0xC0);
        lcd_string("PERMANENTLY LOCKED");
        __delay_ms(5000);
        lcd_cmd(0x18);
        lcd_cmd(0x18);
        __delay_ms(1000);
        lcd_cmd(0x08);
        PORTD=0x00;
        BUZZER = 0;
    }
}
void main()
{
    unsigned char key;
    TRISB=0x00;
    TRISC=0xF0;
    TRISD=0x00;
    ADCON1 = 0x06;                  //MAKE Analog pin as digital pin
    TRISE=0x00;
    
    LED = 0;
    MOTOR = 0;
    BUZZER = 0;
    
    SEG = 0x00;
    lcd_init();
    display_attempt(0);
    while(1)
    {
    count = 0;
    lcd_cmd(0x01);
    lcd_cmd(0x80);
    lcd_string("ENTER PASSWORD");
    lcd_cmd(0xC0);
    while(count < 4) /* Get 4 digits */
    {
        key = keypad_scan();
        if(key >= '0' && key <= '9')
        {
            entered[count] = key;
            lcd_data('*');
            count++;
        }
        else if(key == '*')
        {
            count = 0;
            lcd_cmd(0x01);
            lcd_cmd(0x80);
            lcd_string("ENTER PASSWORD");
            lcd_cmd(0xC0);
        }
    }
    while(1)
    {
        key = keypad_scan();
        if(key == '#')
        {
            break;
        }
        if(key == '*')
        {
            count = 0;
            break;
        }
    }
    if(count == 4)
    {
        if(check_password())
        {
            attempts = 0;
            display_attempt(0);
            unlock_door();
        }
        else
        {
            wrong_password();
         if(attempts >= 3)
            {
                while(1);
            }
        }
    }
 }
}


