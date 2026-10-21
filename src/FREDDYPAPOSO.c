#include <stm32f103xb.h>
#include "uart.h"
#include "clk_maximizer.h"

int main(){
    clock_72MHz();
    usart_init(USART1, 9600);
    usart_send_string(USART1,"hola soy la mac");
    
        
    }