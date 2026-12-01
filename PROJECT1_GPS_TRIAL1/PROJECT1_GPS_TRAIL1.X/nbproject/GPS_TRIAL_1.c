
/*
 * File:   GPS_PHSE1.c
 * Author: BINSIYA SAEED
 *
 * Created on 22 December, 2022, 12:41 AM
 */


#include <xc.h>
#include <stdio.h>
#include <string.h>
#define _XTAL_FREQ 20000000
#define RS RB6
#define EN RB7
unsigned char a;
    unsigned char b[7],msg[25];
    unsigned char a;
    unsigned int x;
   
    unsigned char d[5]="GPRMC";
void interrupt gps();
void cmd(unsigned char c)
{
    RS=0;
     PORTD=c;
    EN=1;
    __delay_ms(100);
    EN=0;
    
}
void init()
{
    cmd(0x01);
    cmd(0x02);
    cmd(0x0c);
    cmd(0x06);
    cmd(0x38);
    
}
void data(unsigned char c)
{
    RS=1;
      PORTD=c;
    EN=1;
    __delay_ms(100);
    EN=0;
    
    
}
void uart_init()
{
 
  TRISC6=1;TRISC7=1;
  GIE=1;PEIE=1;//uart registers confg,//ENABLE GLOBAL NTERRUPT,PERIPHERAL AND UART RECPTION INTRPT//    interrupt registers/
  TXSTA=0x20;
  RCSTA=0x92;
  SPBRG=129;
  RCIE=1;
//  TXIF=RCIF=0;
 
}   
void lcd_dis()
{
    init();
    cmd(0x01);//clear lcd
//    cmd(0x80);//start from 1st line
//    unsigned char arr[15]="LG:";
//    for(unsigned int i=0;arr[i]!='\0';i++)
//    {
//        data(arr[i]);
//    }
//    cmd(0xC0);//second line
//    unsigned char brr[15]="LT:";
//    for(unsigned int i=0;brr[i]!='\0';i++)
//    {
//        data(brr[i]);
//    }
}

void main(void) {
   TRISB=0X00;TRISD=0X00;//lcd output
   uart_init();
   lcd_dis();
   while(1);
}

void interrupt gps()
{
    while(1)
    {
    if(RCIF==1)
    {
        CREN=0;
        __delay_ms(10);
        CREN=1;
    a=RCREG;
    RCIF=0;
    RCIE=0;
    if(a=='$')
    {
//       RCIF=0;
//       RCIE=0;//continue reception without interrupt
       //CHECKING FOR TRACKING ID & SENTENCE ID
       for(unsigned int i=0;i<5;i++)
       {
            CREN=1;
        __delay_ms(10);
        CREN=0;
           while(RCIF==0);
           b[i]=RCREG;
           RCIF=0;
       }
       x=strcmp(b,d);
       
       if(x==0)
       {
         for(unsigned int i=0;i<=13;i++)
         {
             
              CREN=1;
        __delay_ms(10);
        CREN=0;
        while(RCIF==0);
            msg[i]=RCREG;
             RCIF=0;
         }
         
         for(unsigned int i=0;i<=24;i++)
         {
             
              CREN=1;
        __delay_ms(10);
        CREN=0;
        while(RCIF==0);
            msg[i]=RCREG;
             RCIF=0;
         }
         
         //lcd print
//        cmd(0x80);//second line
//    unsigned char brr[4]="LT:";
//    for(unsigned int i=0;brr[i]!='\0';i++)
//    {
//        data(brr[i]);
//    }
         cmd(0x80);
         for(unsigned int i=0;i<=1;i++){
             data(msg[i]);}
         
         data('d');
         
      for( unsigned int i=2;i<=3;i++) {
          data(msg[i]);}
         
          for( unsigned int i=5;i<=8;i++) {
              data(msg[i]); }
        
         data(msg[10]);
         
//         cmd(0xc0);
//         unsigned char arr[4]="LG:";
//    for(unsigned int i=0;arr[i]!='\0';i++)
//    {
//        data(arr[i]);
//    }
         cmd(0xC0);
         for(unsigned int i=12;i<=13;i++) {
             data(msg[i]); }
        
         
         data('d');
       
            for(unsigned int i=14;i<=16;i++){
   data(msg[i]);}
     
         
            for(unsigned int i=18;i<=21;i++) {
         data(msg[i]); }
        
         data(msg[23]); 
         
       }
     
    }
    RCIF=0;
    
    
    }
    }  
}

.............