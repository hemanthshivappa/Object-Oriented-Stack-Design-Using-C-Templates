#include"header1.h"
main()
{
unsigned char a[13]; 
uart0_init(9600);

while(1)
{
uart0_tx_string("\r\n SCAN YOUR rfid card :");
uart0_rx_string(a,12);
uart0_tx_string(a);
if(check(a))
{
uart0_tx_string("\r\n enter password \r\n");
password();
}
}
}
