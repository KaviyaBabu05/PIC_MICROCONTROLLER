/*
 * File:   USART_SYNC_STRING.c
 * Author: deena
 *
 * Created on November 16, 2026, 2:23 PM
 */

#include <xc.h>
#define _XTAL_FREQ 20000000  // 20 MHz oscillator

// CONFIG
#pragma config FOSC = HS        // HS oscillator
#pragma config WDTE = OFF       // WDT disabled
#pragma config PWRTE = OFF      // PWRT disabled
#pragma config BOREN = OFF      // BOR disabled
#pragma config LVP = OFF        // Low-voltage programming disabled
#pragma config CPD = OFF        // EEPROM code protection off
#pragma config WRT = OFF        // Flash write protection off
#pragma config CP = OFF         // Flash code protection off

// Function prototypes
void USART_SYNC_INIT();
void TX(char a);
void TX_STRING(char *S);
unsigned char RX();

int main() {
    char GET;

    // Set TX pin as output, RX as input
    TRISC6 = 0;  // TX
    TRISC7 = 1;  // RX

    USART_SYNC_INIT();  // Initialize SYNC USART

    while(1) {
        TX_STRING(" Hello ");  // Send "Hello"
        GET = RX();            // Receive character
        TX(GET);               // Echo back received character
        __delay_ms(1000);
    }
}

// Initialize SYNC USART
void USART_SYNC_INIT() {
    TXSTA = 0xB4;   // 0010 0100: TXEN=1, SYNC=1, BRGH=0
    RCSTA = 0x90;   // 1001 0000: SPEN=1, CREN=1
    SPBRG = 129;    // Approx. baud rate 9600 (modify if exact timing needed)
}

// Transmit a character
void TX(char a) {
    TXREG = a;
    while(!TRMT);   // Wait until transmit shift register is empty
}

// Receive a character
unsigned char RX() {
    while(!RCIF);   // Wait until receive flag is set
    return RCREG;
}

// Transmit string
void TX_STRING(char *S) {
    while(*S) {
        TX(*S++);
    }
}