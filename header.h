#include<lpc21xx.h>
#include<string.h>
typedef unsigned char u8;
typedef unsigned int u32;
extern char keypad_read(void);
extern void keypad_init(void);
extern char key_map[4][4];
extern void uart0_init(unsigned int baud);
extern void uart0_tx(unsigned char data);
extern void uart0_rx_string(unsigned char *ptr, int len);
extern void uart0_tx_string(unsigned char *p);
extern void password(void);
extern int check(void);
extern unsigned char uart0_rx(void);
extern u8 i2c_read(u8 sa,u8 mr);
extern void delay_ms(unsigned int ms);
typedef struct CAN1_MSG{
	u32 id;
	u32 byteA;
	u32 byteB;
	u8 rtr;
	u8 dlc;
	u8 ff;
}CAN1;

extern void can1_tx(CAN1 v);
extern void can1_init(void);
extern void i2c_write(u8 sa, u8 mr, u8 data);
extern void i2c_init(void);
