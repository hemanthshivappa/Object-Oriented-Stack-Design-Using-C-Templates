#include<lpc21xx.h>
#include "header.h"
#define PIR ((IOPIN0>>6)&1)
#define FLAME ((IOPIN0>>5)&1)
int main()
{
unsigned int adc_out;
float vout,temp;
int flag=0;
adc_init();
uart0_init(9600);
IODIR0=1<<4;
IOSET0=1<<4;
while(1)
{
adc_out=adc_read(2);
//uart0_int(adc_out);
uart0_string("\r\n");
vout=(adc_out*3.3)/1023;
temp=(vout-0.5)/0.01;
uart0_float(temp);
delay_ms(1000);
uart0_string("\r\n");
if(temp<40)
uart0_string("NORMAL TEMP\r\n");
else
  uart0_string("NOT NORMAL TEMP\r\n");
if(PIR)
{
  uart0_string("WORKER DETECTED\r\n");
  }
else  {
    flag=1;
  	uart0_string("WORKER NOT DETECTED\r\n");
	}
if(FLAME)
{
	   uart0_string("NO FLAME DETECTED\r\n");
	   }
else	{
flag=1;
     uart0_string("FLAME DETECTED\r\n");
	 }
	 if(flag)
	 {
	 uart0_string("NOT SAFE\r\n");
	 IOSET0=1<<21;
	 IOCLR0=1<<4;
	 }
	 else{
	   uart0_string("SAFE\r\n");
	 IOSET0=1<<4;
	 IOCLR0=1<<21;
	 }
}
}
