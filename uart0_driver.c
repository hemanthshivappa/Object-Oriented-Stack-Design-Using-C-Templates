#include<lpc21xx.h>
#include "header.h"
void uart0_init(u32 baud)
{
s32 pclk,result;
if(VPBDIV==0)
pclk=15000000;
 if(VPBDIV==1)
pclk=60000000;
if(VPBDIV==2)
pclk=30000000;
result=pclk/(16*baud);
PINSEL0|=0x05;
U0LCR=0X83;
U0DLL=result&0XFF;
U0DLM=(result>>8)&0XFF;
U0LCR=0X03;

}
#define THRE ((U0LSR>>5)&1)
void uart0_tx(u8 data)
{
U0THR=data;
while(THRE==0);
}
#define RDR (U0LSR&1)
u8 uart0_rx()
{
while(RDR==0);
return U0RBR;
}
void uart0_tx_string(s8 *ptr)
{
while(*ptr!=0)
{
uart0_tx(*ptr);
ptr++;
}
}
