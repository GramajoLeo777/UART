#ifndef uart_h
#define uart_h
#include "stm32f103xb.h"



void usart_init(USART_TypeDef * USARTx, uint16_t baudrate);
void usart_send_char(USART_TypeDef * USARTx, uint8_t data);
void usart_send_string(USART_TypeDef* USARTx, char*texto);
uint8_t usart_receive_char(USART_TypeDef * USARTx);

#endif 