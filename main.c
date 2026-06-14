
#include <avr/io.h>


int main(void)
{  DDRC = 0X00;
	DDRD = 0X00;
	DDRB = 0X17;
	
	PORTB = 0X00;
    while (1) 
    { 
		 // PB0 = C0 XOR D0
		 if (((PINC & (1 << PC0)) >> PC0) ^ ((PIND & (1 << PD0)) >> PD0))
		 PORTB |= (1 << PB0);
		 else
		 PORTB &= ~(1 << PB0);

		 // PB1 = C1 AND D1
		 if (((PINC & (1 << PC1)) >> PC1) & ((PIND & (1 << PD1)) >> PD1))
		 PORTB |= (1 << PB1);
		 else
		 PORTB &= ~(1 << PB1);

		 // PB2 = C2 OR D2
		 if (((PINC & (1 << PC2)) >> PC2) | ((PIND & (1 << PD2)) >> PD2))
		 PORTB |= (1 << PB2);
		 else
		 PORTB &= ~(1 << PB2);

		 // PB4 = NAND(C4, D4)
		 if (!(((PINC & (1 << PC4)) >> PC4) & ((PIND & (1 << PD4)) >> PD4)))
		 PORTB |= (1 << PB4);
		 else
		 PORTB &= ~(1 << PB4);
		

	}
}

