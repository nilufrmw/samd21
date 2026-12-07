/*
8N1 simple transmit uart driver
2 clocks to be enabled. 

CTRLA
  bit 30 (data order): 1 LSB transmitted first
  bit 28 (communication mode): 0 asynchronous
  bits 27-24 (frame format): 0x0
  
CTRLB
  bit 16 (transmitter enable)
  bit 6 (stop bit mode):0 [1 stop bit]
  bits 2:0 (character size): number of bits in a character, 0x0 - 8 bits
*/

#include "uart.h"

/* 8N1 @9600 baud rate */
void uart_init(void) {

}

/* send single character */
void uart_send_char(char c) {
  
}