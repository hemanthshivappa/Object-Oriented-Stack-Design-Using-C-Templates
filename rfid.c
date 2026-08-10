#include "header.h"
int c=0;
#define RDR (U0LSR&1)
int check(void )
{
unsigned char a[12];
uart0_tx_string("\r\n SCAN YOUR rfid card :");
uart0_rx_string(a,12);
uart0_tx_string(a);
if(strcmp(a,"4900C8FDDCA0 ")==0)
{
  uart0_tx_string("\r\nvalid card");
  c=1;

}
else if(strcmp(a,"0200105B3C75")==0)
{
  uart0_tx_string("\r\nvalid card");
  c=1;

}
else if(strcmp(a,"4900C9C08FCF")==0)
{
  uart0_tx_string("\r\nvalid card");
	  c=1;
}
else
{
  uart0_tx_string("\r\nnot valid card");
  c=1;

}
return c;
}
