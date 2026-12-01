/*
 * File:   thermoocuple_1.c
 * Author: BINSIYA SAEED
 *
 * Created on 24 May, 2023, 10:49 AM
 */


#include <xc.h>
#include <stdio.h>
#define _XTAL_FREQ 2000000
#define EN RB1
#define RS RB2


int reieve_();
void cmd(unsigned char c)
{
    RS=0;
    PORTD=c;
    EN=1;
    __delay_ms(1);
    EN=0;
    
    PORTD=c<<4;
    EN=1;
    __delay_ms(1);
    EN=0;    
}
void data(unsigned char c)
{
    RS=1;
    PORTD=c;
    EN=1;
    __delay_ms(1);
    EN=0;
    
    PORTD=c<<4;
    EN=1;
    __delay_ms(1);
    EN=0;    
}

void init()
{
    cmd(0x01);
    cmd(0x02);
    cmd(0x0C);
    cmd(0x06);
    cmd(0x28);   
}
void main(void) {
    
    SSPSTAT=0X40;SSPCON=0X20;
    TRISD=0X00;//lcd
    TRISB=0X00;//lcd
    TRISC3=0;TRISC4=1;//spi line
   int a,b,c;
    unsigned char arr[5];
    init();
    RB0=1;
    
    while(1)
    {
     RB0=0;
     a=recieve_();
     b=recieve_();
     RB0=1;
         b=b>>3;
         a=a<<5;
         c=a|b;
         c=(c&(~(1<<13)));
         c=c-106;
     sprintf(arr,"%4d",c);
     cmd(0x01);
     for(unsigned i=0;arr[i]!='\0';i++)
     {
         data(arr[i]);
     }
     
    }
 
    return;
}


int recieve_()
{
 SSPBUF=0x00;
  while(SSPIF!=1);
  SSPIF=0;
return(SSPBUF);
        
}