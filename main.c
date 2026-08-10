#include<lpc21xx.h>
#include "header.h"
#include<stdio.h>
#define PIR ((IOPIN0>>6)&1)
#define ESP ((IOPIN0>>7)&1)
#define ARD ((IOPIN0>>8)&1)
CAN1 m1;
int main()
{
char s[3],k[3];
int i=0,m;
	m1.id=0x501;
	m1.rtr=0;
	m1.dlc=2;
	m1.byteA=0;
	m1.byteB=0;	
	uart0_init(9600);
    i2c_init();
	can1_init();
	uart0_tx_string("eeprom test\r\n");

	i2c_write(0xA0, 0x02, '1');

	delay_ms(10);

	i2c_write(0xA2, 0x04, '2');

	delay_ms(10);
//	i2c_write(0xA0, 0x02, '3');

//	delay_ms(10);
//	i2c_write(0xA0, 0x03, '4');

//	delay_ms(10);
while(1)
{
if(ESP)
{
  uart0_tx_string("person deteted throungh camera");
  m=1;
}
else if(ARD)
{
  uart0_tx_string("person finger print detected");
  m=1;
}
else if(check())
{
   uart0_tx_string("person RFID card scanned succefylly");
m=1;
}
else
{		 

s[0]=i2c_read(0xA1, 0x02);

	s[1]=i2c_read(0xA3, 0x04);
   // s[2]=i2c_read(0xA0, 0x01);
	//s[3]=i2c_read(0xA0, 0x01);
	s[2]='\0';
//for(i=0;i<3;i++)
//uart0_tx(s[i]);
   //password();
   /*i=0;
while(1)
{
k[i]=uart0_rx();
 uart0_tx(k[i]);
 if(k[i]=='\r')
 {
	 k[i]='\0';
   i=-1;
   break;
 
 }
 i++; 
}	 */
for(i=0;i<2;i++)
k[i]=keypad_read();
if(strcmp(s,k)==0)
          { uart0_tx_string("yes");
		  
		  m=1;}
		 else
		    uart0_tx_string("no");
	}
	if(m==1)
	{
				m1.byteA=0x10;
				}
			can1_tx(m1);
	


}

}
