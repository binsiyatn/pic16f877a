#include <xc.h>
#include <stdio.h>
#define _XTAL_FREQ 20000000

#define SS RC0
void max_write(unsigned int address, unsigned char data);
void main(void) {
    ADCON0=0X01;
    ADCON1=0X80;
   
    
    
    unsigned int i,j,l,h,result;
    unsigned char arr[10];
    SSPCON=0X20;
    SSPSTAT=0X00;
    
    TRISC5 = 0; //SDO MOSI DOUT
    TRISC4 = 1; //SDI MISO DIN
    TRISC3 = 0; //SCK CLK
    TRISC0 = 0; //CS SS LOAD  
    
   SS=1;
    __delay_ms(5);
    
    max_write(0X09,0XFF); //DECODE
    max_write(0X0A,0X0F); //INTENSITY
    max_write(0X0B,0X07);//SCANLIMIT
    max_write(0X0C,0x01);//SHUTDOWN
 
    
    GO_nDONE=1;
        while(GO_nDONE==1);
    h=ADRESH;
    l=ADRESL;
      result=l| (h<<8);
        sprintf(arr,"%04d",result);
    
    for(i=0x01,j=0;arr[j]!='\0';i++,j++)
    {
        max_write(i,arr[j]);    
    }
    
       return;
}
 
    
void max_write(unsigned int address, unsigned char data)
{
  //SEND ADDRESS
    SS=0;
    SSPBUF=address;
    while(SSPIF==0);
    SSPIF=0;

    
    //SEND DATA

    SSPBUF=data;
    while(SSPIF==0);
    SSPIF=0;
    SS=1;  
    __delay_ms(5);
}