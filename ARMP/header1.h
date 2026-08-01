#include<string.h>
typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef char s8;
extern void uart0_init(u32 baud);
extern void uart0_rx_string(unsigned char *ptr, int len);
extern void uart0_tx(u8 data);
extern void uart0_tx_string(unsigned char *p);
extern void password(void);
extern int check(unsigned char *a);
extern unsigned char uart0_rx(void);
#include<lpc21xx.h>