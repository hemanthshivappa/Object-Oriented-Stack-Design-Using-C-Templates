#include <LPC21xx.H>
#include "header1.h"
CAN1 r1;
u8 flag;
main(){
	can1_init();
	uart0_init(9600);
	config_vic_for_can1();
	uart0_tx_string("in nodeB\r\n");
	while(1){
		if(flag==1){
			flag=0;
			uart0_tx_string("nodeB:isr executed\r\n");	
		if(r1.rtr==0){
			if(r1.byteA==0x10){
				uart0_tx_string("person detected in another comapay");
				uart0_tx_string("on"); }

			else
				uart0_tx_string("nodeB: wrong data\r\n");
		}
		else
			uart0_tx_string("\r\nnodeB: remote-frame\r\n");
	}
 }
}
