#include<lpc21xx.h>
#include "header1.h"
void uart0_init(u32 baud)
{
s32 pckl,result=0;
if(VPBDIV==0)
pckl=15000000;
else if(VPBDIV==1)
pckl=60000000;
else if(VPBDIV==2)
pckl=30000000;
PINSEL0|=5;
result=pckl/(16 * baud);
U0LCR=0X83;
U0DLL=result&0XFF;
U0DLM=(result>>8)&0XFF;
U0LCR=0x03;
}
#define THRE ((U0LSR>>5)&1)
void uart0_tx(u8 data)
{
U0THR=data;
while(THRE==0);
}
#define RDR (U0LSR&1)

void uart0_rx_string(unsigned char *ptr, int len)
{
int i;
for(i=0;i<len;i++)
{
while(RDR==0);// loop run until RDR becomes 1
ptr[i]=U0RBR;// storing received character
if(ptr[i]=='\r') // if the received character is '\r' it means//u
break; // loop breaks, stop further reception.
}
ptr[i]='\0';
}

void uart0_tx_string(unsigned char *p)
{
while(*p!=0)
{
uart0_tx(*p);
p++;
}
}
unsigned char uart0_rx()
{
while(RDR==0);
return U0RBR;
}
