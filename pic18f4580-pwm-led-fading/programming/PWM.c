#include <p18f4580.h>
#define led PORTCbits.RC2

void delay(int a);

void main()
{
    int i = 0;

    TRISCbits.RC2 = 0;
    CCP1CON = 0x0C;
    T2CON = 0x02;
    PR2 = 11;         // <-- best for LED fading
    CCPR1L = 0;
    T2CONbits.TMR2ON = 1;

    while(1)
    {
        for(i = 0; i < 255; i++)
        {
            CCPR1L = i;
            delay(30);
        }

        for(i = 255; i >= 0; i--)
        {
            CCPR1L = i;
            delay(30);
        }
    }
}

void delay(int a)
{
    int j, k;
    for(j = 0; j < a; j++)
        for(k = 0; k < 1000; k++);
}
