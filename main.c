void setFreq(unsigned int freq){
    unsigned long pr;

    // cálculo correcto
    pr = (8000000UL / (4UL * 16UL * freq)) - 1;

    if(pr > 255) pr = 255;
    if(pr < 1) pr = 1;

    PR2 = (unsigned char)pr;

    // duty fijo ~50% (más limpio)
    CCPR1L = PR2 / 2;
}

void main(){

    OSCCON = 0x71;

    ANSEL = 0;
    ANSELH = 0;

    TRISC = 0xFF;
    TRISC.F2 = 0;

    CCP1CON = 0b00001100;
    T2CON = 0b00000111;

    PR2 = 255;
    CCPR1L = 0;

    while(1){

        if(PORTC.F0) setFreq(262);
        else if(PORTC.F1) setFreq(294);
        else if(PORTC.F3) setFreq(330);
        else if(PORTC.F4) setFreq(349);
        else if(PORTC.F5) setFreq(392);
        else if(PORTC.F6) setFreq(440);
        else if(PORTC.F7) setFreq(494);
        else CCPR1L = 0;
    }
}