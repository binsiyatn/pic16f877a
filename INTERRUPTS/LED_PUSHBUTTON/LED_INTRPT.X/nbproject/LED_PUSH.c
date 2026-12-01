/*
 * File:   LED_PUSH.c
 * Author: BINSIYA SAEED
 *
 * Created on 14 November, 2022, 3:40 PM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000
void interrupt led()

{
    
RC0=!RC0;
TMR0IF==0;

TMR0=61;

}


void main(void) {
    TRISC=0x00;
    
    GIE=1;
    PEIE=1;
       
      OPTION_REG=0x07;
       TMR0IE=1;
   
    TMR0=61;
      return;
}
