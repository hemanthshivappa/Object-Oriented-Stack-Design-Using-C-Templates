#include "header.h"
void uart0_init(unsigned int baud)
{
 int pclk,result=0;
 if(VPBDIV==0x0)
  pclk=15000000;
  else if(VPBDIV==0x01)
  pclk=60000000;
  else if(VPBDIV==0x02)
  pclk=30000000;
  result=pclk/(16*baud);
  PINSEL0|=0x05;
  U0LCR=0x83;
  U0DLL=(result&0xff);
  U0DLM=(result>>8)&0xff;
  U0LCR=0x03;
}
#define THRE ((U0LSR>>5)&1)
void uart0_tx(unsigned char data)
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
while(RDR==0);
ptr[i]=U0RBR;
if(ptr[i]=='\r') 
break;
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
