#include "header.h"
char p1[5]="1234";
char p2[5]="4567";
char p3[5]="8912";
int i=0;
void password(void)
{
char s[5],k[5];
i=0;
while(1)
{
k[i]=uart0_rx();
 uart0_tx(s[i]);
 if(k[i]=='\r')
 {
	 k[i]='\0';
   i=-1;
   break;
 
 }
 i++; 
}

	//u8 temp1, temp2;

	s[0]=i2c_read(0xA0, 0x00);

	s[1]=i2c_read(0xA0, 0x01);
    s[2]=i2c_read(0xA0, 0x01);
	s[3]=i2c_read(0xA0, 0x01);
	s[4]='\0';

	//uart0_tx(temp1);

	//uart0_tx(temp2);
if(strcmp(s,k)==0)
           uart0_tx_string("yes");
		 else
		    uart0_tx_string("no");
}
