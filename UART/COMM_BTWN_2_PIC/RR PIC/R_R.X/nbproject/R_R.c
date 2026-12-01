/*
/*
 * File:   SERIAL_COMM.c
 * Author: BINSIYA SAEED
 *
 * Created on 16 November, 2022, 3:22 PM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000



void main(void) {
    TRISB=0x00;
    PORTB=0;
    
    TXSTA=0X24;
    RCSTA=0X90;
    SPBRG=129;
    while(1)
    {
        
        if(RCIF==1)
        {
   RB1=1;
   RCIF=0;
        }
        RB1=0;
    }
    
    return;
}

