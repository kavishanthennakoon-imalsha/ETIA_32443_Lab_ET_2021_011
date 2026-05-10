#define F_CPU 16000000UL // 16MHz Clock frequency [cite: 40]
#include <avr/io.h>      // AVR Input/Output definitions [cite: 41]
#include <util/delay.h>   // Delay functions [cite: 42]

int main(void) {
   
    DDRC = 0x0F; 

    while (1) {
       
        PORTC = 0x01; 
        _delay_ms(1000); 
        PORTC = 0x02; 
        _delay_ms(1000); 
        PORTC = 0x04; 
        _delay_ms(1000); 
        PORTC = 0x08; 
        _delay_ms(1000); 
        
        
    }
    
    return 0;
}
