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

void I2C_master_init();
void I2C_master_wait();
void I2C_master_start();
void I2C_master_repeated_start();
void I2C_master_stop();

void I2C_master_write(unsigned char d);
unsigned short I2C_master_read(unsigned char a);

int main()
{
    I2C_master_init();
    
    I2C_master_start();  //start condition
    I2C_master_write(0xaE); //  1 0 1 0  1 1 1 0 - Slave address + Write bit
    I2C_master_write(0x00); 	//Address-MSB
    I2C_master_write(0x00);	 //Address-LSB
    I2C_master_write('Y'); 	//Data
    I2C_master_stop(); 	//stop condition

    I2C_master_start();  //start condition
    I2C_master_write(0xa0); // 1 0 1 0  0 0 0 0-Slave address + 0 is Write bit
    I2C_master_write(0x00); 	//Address-MSB
    I2C_master_write(0x00); 	//Address-LSB
    I2C_master_write('Z'); 	//Data
    I2C_master_stop(); 	//stop condition

    __delay_ms(1000);
    while(1);
}

void I2C_master_init()
{
    SSPCON = 0x28; // 0010 1000   //ENABLE I2C MASTER MODE 
    SSPCON2 = 0x00; // 0000 0000- No additional settings for now
    SSPSTAT = 0x00; // Standard speed
    SSPADD = 0X20; // Baud rate setting // SET CLOCK 
    TRISC3 = 1; //SCL
    TRISC4 = 1; //SCA
}

void I2C_master_wait()
{
  while ((SSPSTAT & 0x04) || (SSPCON2 & 0x1F));  //Waits until the I2C module is ready for the next operation.
// Explain
  //     0X00 & 0X04 -READ/WRITE    ||    0X00 & 0X1F - 
  //     ( 0000 0000 & 0000 0100 ) || ( 0000 0000 & 0001 1111 )
}

void I2C_master_start()
{
  I2C_master_wait();
  SEN = 1; //start Enable
}

void I2C_master_repeated_start()
{
  I2C_master_wait();
  RSEN = 1; //repeated start Enable
}

void I2C_master_stop()
{
  I2C_master_wait();
  PEN = 1; ////stop Enable
}

void I2C_master_write(unsigned char d)
{
  I2C_master_wait();
  SSPBUF = d;
}

