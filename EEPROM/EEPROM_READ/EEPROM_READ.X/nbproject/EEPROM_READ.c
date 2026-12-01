/*
 * File:   EEPROM_READ.c
 * Author: BINSIYA SAEED
 *
 * Created on 2 December, 2022, 11:51 AM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000
#define RS RB6
#define EN RB7
void cmd(unsigned char c)
{
    RS=0;//command mode
    PORTC=c;
    EN=1;
            __delay_ms(50);
    EN=0;
}
void init()
{
    cmd(0x01);
    cmd(0x02);
    cmd(0x0C);
    cmd(0x06);
    cmd(0x38);
    cmd(0x85);
}
void data(unsigned char c)
{
    RS=1;
    PORTC=c;
    EN=1;
    __delay_ms(50);
    EN=0;
    
}
void write()
{
    
    //WRITE A DATA IN A LOCATION OF EEPROM TO READ FROM EEPROM,
    EEADR=0XB8;
    EEDATA='A';
    EEPGD=0;
    WREN=1;
    
    EECON2=0X55;
    EECON2=0XAA;
    WR=1;
    
    while(EEIF==1);
    EEIF=0;
    WREN=0;
    WR=0;
    
}
   void read()
   {
     
    //READ DATA FROM OXB8 TH LOCATION
    unsigned char m;
    EEADR=0XB8;
    EEPGD=0;
    RD=1;//THERE IS NO SEPARATE READ ENEABLE BIT LIKE WREN
    m=EEDATA;
    data(m);
    __delay_ms(50);
   
}
void main(void) {
    TRISC=0X00;
    TRISB=0;
    init();
    write();
    read();
    
     return;
}
