/*
 * File:   SERIAL_COMM.c
 * Author: BINSIYA SAEED
 *
 * Created on 16 November, 2022, 3:22 PM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000



void main(void) {
    
    TXSTA=0X24;
    RCSTA=0X90;
    SPBRG=129;
    while(1)
    {
        TXREG='a';
        while(TXIF==0);
        TXIF=0; 
        __delay_ms(1000);
    }
    
    return;
}
