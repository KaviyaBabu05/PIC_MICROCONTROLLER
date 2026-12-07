/*
 * 7-SEG 0 to 9 Common Anode
 */
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#include <xc.h>
#define _XTAL_FREQ 20000000

// Common Anode codes 0-9 : 0 = ON, 1 = OFF
unsigned char seg[]={0xC0,0xF9,0xA4,0xB0,0x99,0x92,0x82,0xF8,0x80,0x90};

void main() {
    TRISB = 0x00;   // MUST - PORTB as OUTPUT
    PORTB = 0xFF;   // Off at start for Common Anode
  //  ADCON1 = 0x06;  // Make all pins digital
    
    int i;
    while(1){
        for(i=0;i<10;i++){
            PORTB = seg[i];
            __delay_ms(500);
        }
    }
}