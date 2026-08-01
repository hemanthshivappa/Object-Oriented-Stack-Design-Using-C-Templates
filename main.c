#include<lpc21xx.h>
#include "header.h"
#define RDR (U0LSR&1)

int main()
{
s32 op;
s32 a[4]={1,2,3,4};
uart0_init(9600);
lcd_init();
while(1)
{
uart0_tx_string("enter question like to answer\r\n");
while(RDR==0);
op=U0RBR;			   
switch(op)
{
case '1':uart0_tx_string("1.is UART _____\r\n a.serial\r\nb.parallel\r\nc.both\r\nd.non of the above\r\n");
       				 func_of1(a[0]);break;
case '2':uart0_tx_string("2.How many wires are minly required\r\na.2\r\nb.3\r\nc.1\r\nd.4\r\n");
                      func_of1(a[1]);break;
case '3':uart0_tx_string("3.Which is used to transimit data from device\r\na.Rx\r\nb.CLK\r\nc.Tx\r\nd.Non of the above\r\n");
                      func_of1(a[2]);break;
case '4':uart0_tx_string("2.Clock line  required _____\r\na.true\r\nb.false\r\n");
                      func_of1(a[1]);break;
case '5':uart0_tx_string("2.First bit in UART is \r\na.start\r\nb.data\r\nc.recevie\r\nd.stop\r\n");
                      func_of1(a[0]);break;
}
 }
}


