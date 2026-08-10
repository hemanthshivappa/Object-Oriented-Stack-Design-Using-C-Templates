#include "header.h"
main()
{
unsigned char a[13]; 
uart0_init(9600);
while(1)
{
if(check())
{
uart0_tx_string("\r\nrfid valid\r\n");
}
}
}
