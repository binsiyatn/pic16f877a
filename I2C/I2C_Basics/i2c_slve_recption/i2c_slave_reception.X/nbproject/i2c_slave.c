/*
 * File:   i2c_slave.c
 * Author: BINSIYA SAEED
 *
 * Created on 2 December, 2022, 10:04 AM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000

void main(void) {
    
    //MODULE CONFGR
    SSPSTAT=0X00;
    SSPCON=0B00001110;
    SSPADD=(_XTAL_FREQ/4*100)-1;
            
            //PIN REGSTRS CONFIGURTION
    TRISC3=TRISC4=1;
    TRISB0=0;
    RB0=0;
    if(BF)
    {
      RB0=1;
      BF=0;
    }
    else
    {
        RB0=0;
    }
    return;
}
