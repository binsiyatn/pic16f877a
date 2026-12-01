/*
 * File:   WRITE_EEPROM.c
 * Author: BINSIYA SAEED
 *
 * Created on 2 December, 2022, 11:10 AM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000

void main(void) {
        EEADR=0X0B;//TO SEND DATA TO 7TH LOCTION IN EEPROM
        EEDATA='A';//WRITING DATA 'A' TO 7TH MEMORY LOCATION IN DATA MEMORY
        EEPGD=0;//SELECT DATA MEMORY
        WREN=1;//ENABLE PRGM OPERATIONS
 
        EECON2=0X55;//SPL IR
        EECON2=0XAA;//SPL IR
        WR=1;//SPL IR
        
        while(EEIF==1);//DATA WRITING
        EEIF=0;  //DATA WRITE COMPLETE
        WREN=0;//DISABLE WRITING OPERATION
        WR=0;//CLER WR BIT
    return;
}
