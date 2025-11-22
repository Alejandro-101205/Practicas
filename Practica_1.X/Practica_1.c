#include <xc.h>

#define _XTAL_FREQ 4000000   // Cambia si usas otro cristal

void main(void) {
    TRISB0 = 1;   // RB0 como entrada
    TRISB1 = 0;   // RB1 como salida

    int estado_led = 0;
    
    while(1) {
        if (RB0 == 0) {         // Botón presionado (si va a GND)
            __delay_ms(20);     // Anti-rebote
            
            if (RB0 == 0) {
                estado_led = !estado_led;
                RB1 = estado_led;
                
                while (RB0 == 0);  // Espera a que se suelte
                __delay_ms(20);
            }
        }
    }
}