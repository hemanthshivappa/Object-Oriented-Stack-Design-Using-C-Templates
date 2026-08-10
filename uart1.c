#include<lpc21xx.h>
#include "header1.h"
void uart0_init(unsigned int baud)
{
int pclk, result=0;
int a[]={15,60,30,0, 15,};
pclk=a[VPBDIV]*1000000;
result=pclk/(16*baud);
PINSEL0|=0X5;
U0LCR=0X83;
U0DLL=result&0xff;
U0DLM=result>>8&0xff;
U0LCR=0X03;
}

#define THRE  (U0LSR>>5&1)
void uart0_tx(unsigned char data)
{
U0THR=data; 
while(THRE==0);
}
#define RDR  (U0LSR&1)
unsigned char uart0_rx(void)
{
	while(RDR==0);
	return U0RBR;
}


void uart0_tx_string(char *ptr)
{
while(*ptr!=0)
{
	uart0_tx(*ptr);
	ptr++;
}
}


void uart0_binary(int num)
{
int pos, temp;
for(pos=7;pos>=0;pos--)
{
	temp=(num>>pos&1); 
	uart0_tx(temp+48);	
}
}

#include <stdio.h>
void uart0_hex(s32 num){
	s8 arr[10];
	sprintf((char*)arr,"%X",num);
	uart0_tx_string((char*)arr);
}







