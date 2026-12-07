#pragma once

void uart_init(void); // 8N1 @9600 baud rate
void uart_send_char(char c); // send single character