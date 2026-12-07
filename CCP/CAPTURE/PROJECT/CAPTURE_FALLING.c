/*
 * File:   CAPTURE_FALLING.c
 * Author: Admin
 *
 * Created on October 30, 2026, 2:38 PM
 */


#include <xc.h> 
#include<stdio.h>
#define _XTAL_FREQ 20000000
#define lcd PORTB
#define RS RD7
#define RW RD6
#define EN RD5
void lcd_init();
void send_cmd(char a);
void send_data(char b);
void show_data(char *s);
void capture();
void timer1();

int main()
{
    char result[50];
    unsigned int cap;
    TRISB=0X00;
    TRISD=0X00;
    TRISC=0X02;//CCP1 TRISC=0X04 and pin is RC2//SWITCH
    lcd_init();
    timer1();
    capture();
    send_cmd(0x80);
    show_data("Captured Value"); 
    while(1)
    {
        cap=((CCPR2H<<8)|CCPR2L);
        send_cmd(0xc0);
        sprintf(result,"%05u",cap);
        show_data(result);
    }
}
void lcd_init()
{
	
	send_cmd(0x38);
	send_cmd(0x0e);
	send_cmd(0x01);
	send_cmd(0x06);
	send_cmd(0x80);
	send_cmd(0x0c);
}
void send_cmd(char a)
{
	lcd=a;
	RS=0;
	RW=0;
	EN=1;
	__delay_ms(1);
	EN=0;
}
void send_data(char b)
{
	lcd=b;
	RS=1;
	RW=0;
	EN=1;
	__delay_ms(100);
	EN=0;
}
void show_data(char *s)
{
	while(*s)
	{
		send_data(*s++);
	}
}
void timer1()
{
    T1CON=0X31;//0011 0001
    TMR1H=0;
    TMR1L=0;
}
void capture()
{
    CCP2CON=0X04;//0000 0101
    CCPR2H=0;
    CCPR2L=0;
}
