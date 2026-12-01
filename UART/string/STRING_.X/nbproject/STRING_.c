/*
 * File:   SERIAL_COMM.c
 * Author: BINSIYA SAEED
 *
 * Created on 16 November, 2022, 3:22 PM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000



void main(void) {
    unsigned int i;
    unsigned char c[]="hai";
    TXSTA=0X24;
    RCSTA=0X90;
    SPBRG=129;
    while(1)
    {
        for(i=0;c[i]!='\0';i++)
        {
        TXREG=c[i];
        while(TXIF==0);
        TXIF=0; 
        __delay_ms(1000);
    }
    }
    
    return;
}
