#include "header.h"
 extern unsigned char buf,flag,flag1;
void uart0_H(void) __irq
{
 int temp=U0IIR;
 temp&=0x0e;
 if(temp==4)
   {
   buf=U0RBR;
   flag=1;
   flag1=0;  
   }
 VICVectAddr=0;
}
void config(void)
{
 U0IER=1;
 VICIntSelect=0;
 VICVectCntl0=6|(1<<5);
 VICVectAddr0=(unsigned int)uart0_H;
 VICIntEnable=(1<<6);
}
