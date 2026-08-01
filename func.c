#include <lpc21xx.h>
#include "header.h"
#define sw1 ((IOPIN0>>14)&1)
#define sw2 ((IOPIN0>>15)&1)
#define sw3 ((IOPIN0>>16)&1)
//#define sw4 ((IOPIN0>>7)&1)
void func_of1(int num)
{
s32 c=0;
IODIR0=3<<17;
IOSET0=3<<17;
		 T0PR=15000-1;
		 T0TC=0;
		 T0PC=0;
		 T0TCR=1;
		 while(T0TC<3000)
		 {
		  if(sw1==0)
		  c=1;
		  if(sw2==0)
		  c=2;
		  if(sw3==0)
		  c=3;
		  //if(sw4==0)
		  //c=4;
		  }
		  T0TCR=0;
		  if(c==num)  
		  {
			lcd_cmd(0x01);
		  lcd_string("correct\r\n");
		  uart0_tx_string("correct\r\n");
		  //return 1;
			
		  IOCLR0=1<<17;
		  }
		  else
		  {
			lcd_cmd(0x01);
		  lcd_string("wrong\r\n");
		  uart0_tx_string("wrong\r\n");
		   IOCLR0=1<<18;
		   }
		  //return 0;
		   }
