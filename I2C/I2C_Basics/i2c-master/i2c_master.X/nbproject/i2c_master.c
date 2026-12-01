#include <xc.h>
#define _XTAL_FREQ 20000000
#define i2c_speed 100

void start_i2c(){
    SEN=1;
    while(SSPIF==0);
    SSPIF=0;
}
void slave_address(){
    SSPBUF=0X00&0XFE;
    while(SSPIF==0);
    SSPIF=0;
}
void ack(){
    ACKEN=1;
    ACKDT=0;
    while(SSPIF==0);
    SSPIF=0;
}
void reg_address(){
    SSPBUF=0X00;
    while(SSPIF==0);
    SSPIF=0;
}
void data(){
    char a='A';
    SSPBUF=a;
    while(SSPIF==0);
    SSPIF=0;
}
void stop_bit(){
    PEN=1;
    while(SSPIF==0);
    SSPIF=0;
}
void main(void) {
    //TRISC3=TRISC4=1;
    SSPSTAT=0X00;
    SSPCON=0X28;
    SSPADD=(_XTAL_FREQ/(4*i2c_speed))-1;
    start_i2c();
    slave_address();
    //ack();
    data();
    //ack();
    __delay_ms(1000);
    stop_bit();
    
    return;
}