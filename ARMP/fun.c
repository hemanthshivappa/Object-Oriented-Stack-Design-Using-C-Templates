#include"header1.h"
int c=0,i=0;
#define RDR (U0LSR&1)
int check(unsigned char *a)
{
  c=0;
if(strcmp(a,"4900C9C08FCF")==0)
{
uart0_tx_string("\r\nvalid card");
c=1;
}
else if(strcmp(a,"4900C8FDDCA0")==0)
{
uart0_tx_string("\r\nvalid card");
c=2;
}
else if(strcmp(a,"0200105B3C75")==0)
{
uart0_tx_string("\r\nvalid card");
c=3;
}
else
{
uart0_tx_string("\r\ninvalid card");
c=0;
}
return c;
}
void password(void)
{
char s[5];
i=0;

while(1)
{
s[i]=uart0_rx();
uart0_tx(i+48);
if(s[i]=='\r')
{
s[i]='\0';
i=0;
break;
}			
i++;
}
switch(c)
{
case 1:if(strcmp(s,"1234")==0)
        uart0_tx_string("yes");
		else
		 uart0_tx_string("no");
		 break;
case 2:if(strcmp(s,"4567")==0)
        uart0_tx_string("yes");
		else
		 uart0_tx_string("no");
		 break;
case 3:if(strcmp(s,"8912")==0)
        uart0_tx_string("yes");
		else
		 uart0_tx_string("no");
		 break;
}
}
