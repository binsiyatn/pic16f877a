/*
/*
 * File:   AADC_N_PWM.c
 * Author: BINSIYA SAEED
 *
 * Created on 25 November, 2022, 9:41 AM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000
void pwmdutycyle(unsigned int i)
{
    CCPR1L=i>>2;
    CCP1CON=CCP1CON&0XCF;
    CCP1CON=CCP1CON|(0X30&i<<4);
}
void main(void) {
    
    ADCON0=0X01;//ADC
    ADCON1=0X00;//ADC
    T2CON=0X05;//TIMER2ON,PRESCALE4,POSTSCALE2
    CCP1CON=0X0C;//PWM CONTROL
    PR2=0XFF;//TIME PERD
    
    
    
    
    while(1)
    {
    GO_DONE=1;
    while(GO_DONE==1);
    {
        CCPR1L=ADRESH;
        CCP1CON=CCP1CON|(ADRESL>>2);
        
    }
   
    
    
    
    }
    
    
    return;
}