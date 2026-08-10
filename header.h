#include<lpc21xx.h>
extern void lcd_data(unsigned char data);
extern void lcd_cmd(unsigned int cmd);
extern void lcd_init(void);
extern void uart0_init(unsigned int baud);
extern void uart0_tx(unsigned char data);
extern void delay_ms(unsigned int ms);
extern void uart0_string(char * ptr);
extern void lcd_string(char *ptr);
extern void config(void);
extern void configt(void);
extern void TIMER1(void) __irq;
