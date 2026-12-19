#include <msp430.h>

int main(void)
{
    WDTCTL = WDTPW | WDTHOLD;   // Stop watchdog timer

    P1DIR |= BIT0;              // Configure P1.0 as output

    while (1)
    {
        P1OUT ^= BIT0;          // Toggle LED
        __delay_cycles(1000000); // Delay
    }

    return 0;
}
