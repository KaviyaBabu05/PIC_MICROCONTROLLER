// PIC16F877A Configuration Bit Settings

// 'C' source line config statements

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
// Use project enums instead of #define for ON and OFF.

#include <xc.h>
#include<stdio.h>

#define _XTAL_FREQ 20000000

#define lcd_data PORTD

#define rs RB0
#define rw RB1
#define en RB2

void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char *s);

unsigned int result;

unsigned char result1[20];

void ADC_init();
void ADC_start();

int main()
{
    TRISB0 = 0;
    TRISB1 = 0;
    TRISB2 = 0;
    TRISD  = 0;
    TRISA0 = 1;
    lcd_init();
    ADC_init();
    show("ADC Value");
    while(1)
    {
        cmd(0xc0);//force cursor to start the 2nd line
        ADC_start();
    }
}


void ADC_init()
{
    ADCON0      = 0X81;// 1000 0001
    ADCON1      = 0X80;// 1000 0000
}

void ADC_start()
{
    GO_DONE = 1; // Start conversion
    while(GO_DONE == 1); // Wait for conversion to complete
    result  = ADRESL | (ADRESH << 8) ;
    sprintf(result1,"%04u",result);
    show(result1);
}


void lcd_init()
{
    cmd(0x38);//2 lines 2*7 matrix
    cmd(0x0e);//display on cursor blinking]
    cmd(0x01);//clear display screen
    cmd(0x06);//increment cursor(move cursor to right)
    cmd(0x0c);//display on cursor on
    cmd(0x80);//force cursor to beginning in the 1st line
}

void cmd(unsigned char a)
{
    lcd_data=a;
    rs=0;
    rw=0;
    en=1;
    __delay_ms(1);
    en=0;
}

void dat(unsigned char b)
{
    lcd_data=b;
    rs=1;
    rw=0;
    en=1;
    __delay_ms(1);
    en=0;
}

void show(unsigned char *s)
{
    while(*s) {
        dat(*s++);
    }
}