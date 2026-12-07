//LM35-Based Temperature Monitoring and Alert System Using PIC16F877A
#include <xc.h>
#include <stdio.h>

#define _XTAL_FREQ 8000000

// CONFIGURATION BITS
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

// LCD PINS
#define RS RC0
#define EN RC1

// OUTPUT PINS
#define LED RB0
#define BUZZER RB1

// LCD COMMAND
void LCD_Command(unsigned char cmd)
{
    RS = 0;
    PORTD = cmd;

    EN = 1;
    __delay_ms(2);
    EN = 0;
    __delay_ms(2);
}

// LCD DATA
void LCD_Data(unsigned char data)
{
    RS = 1;
    PORTD = data;

    EN = 1;
    __delay_ms(2);
    EN = 0;
    __delay_ms(2);
}

// LCD INITIALIZATION
void LCD_Init(void)
{
    __delay_ms(20);

    RS = 0;
    EN = 0;

    LCD_Command(0x38);
    LCD_Command(0x0C);
    LCD_Command(0x06);
    LCD_Command(0x01);

    __delay_ms(5);
}

// LCD STRING
void LCD_String(char *str)
{
    while(*str)
    {
        LCD_Data(*str++);
    }
}

// ADC INITIALIZATION
void ADC_Init(void)
{
    TRISA0 = 1;

    ADCON1 = 0x8E;
    ADCON0 = 0x81;
}

// ADC READ
unsigned int ADC_Read(void)
{
    __delay_us(30);

    GO_nDONE = 1;

    while(GO_nDONE);

    return ((unsigned int)ADRESH << 8) | ADRESL;
}

// UART INITIALIZATION
void UART_Init(void)
{
    TRISC6 = 0;
    TRISC7 = 1;

    SPBRG = 51;

    BRGH = 1;
    SYNC = 0;
    SPEN = 1;
    TXEN = 1;
    CREN = 1;
}

// UART TRANSMIT
void UART_Tx(char data)
{
    while(!TXIF);

    TXREG = data;
}

// UART STRING
void UART_String(char *str)
{
    while(*str)
    {
        UART_Tx(*str++);
    }
}

// MAIN FUNCTION
void main(void)
{
    unsigned int adc_value;
    unsigned int temperature;

    char message[30];

    // PIN CONFIGURATION
    TRISA = 0x01;
    TRISB = 0x00;
    TRISC = 0x80;
    TRISD = 0x00;

    // INITIAL OUTPUT VALUES
    PORTA = 0x00;
    PORTB = 0x00;
    PORTC = 0x00;
    PORTD = 0x00;

    // INITIALIZATION
    ADC_Init();
    UART_Init();
    LCD_Init();

    // STARTING MESSAGE
    LCD_Command(0x80);
    LCD_String("TEMPERATURE");

    while(1)
    {
        // READ LM35 SENSOR
        adc_value = ADC_Read();

        // CONVERT ADC VALUE INTO CELSIUS
        temperature = (adc_value * 500UL) / 1023UL;

        // DISPLAY TEMPERATURE
        LCD_Command(0xC0);

        sprintf(message, "%u C          ", temperature);
        LCD_String(message);

        // SEND TEMPERATURE THROUGH UART
        sprintf(message, "Temperature: %u C\r\n", temperature);
        UART_String(message);

        // TEMPERATURE ALERT
        if(temperature >= 50)
        {
            LED = 1;
            BUZZER = 1;

            LCD_Command(0x80);
            LCD_String("HIGH TEMPERATURE");
        }
        else
        {
            LED = 0;
            BUZZER = 0;

            LCD_Command(0x80);
            LCD_String("TEMPERATURE     ");
        }

        __delay_ms(1000);
    }
}
