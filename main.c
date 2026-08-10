#include "header.h"
#define sw1 ((IOPIN0>>14)&1)
#define sw2 ((IOPIN0>>15)&1)
#define sw3 ((IOPIN0>>16)&1)
//#define sw1 ((IOPINSEL0>>17)&1)
#define BIT ((IOPIN0>>4)&1)
#define LED1 17
#define LED2 18
unsigned char buf,flag,flag1;
extern int c;
unsigned char inactive =0;
main()
{
 IODIR0|=3<<17;
 IOSET0=3<<17;
  uart0_init(9600);
  lcd_init();
  config();
  configt( );
  lcd_string("AI USER MONITOR");
    lcd_string("BLUETOOTH CONNECTED\r\n");
   uart0_string("1.sw1:login\r\n 2.sw2:Monitor\r\n 3.sw3:status \r\n 4.sw4:logout");
 while(1)
 {
//  if(flag1==1)
//    uart0_string("uaser not active for 10 seconds");
 if(c>=10 && inactive ==0)
{
inactive=1;
uart0_string("\n\rinactive");
}

  if(flag==1){
	flag=0;
	c=0;
	inactive=0;
		   switch(buf)
	   {
	     case '1': IOCLR0=1<<LED1;
		           uart0_string("LOGIN");
				   break;
		case '2': IOSET0=1<<LED1;
		           uart0_string("MONITOR");
				   break;
	    case '3':  IOCLR0=1<<LED2;
		           uart0_string("STATUS");
				   break;
		case '4':	IOSET0=1<<LED2;
		           uart0_string("LOGOUT");
				   break; 
	   
	   }
	   IOSET0=3<<17;
	   if(flag==0)
	     uart0_string("\r\nuser inactive\r\n");
	   }

else{
	
IOSET0=3<<17;

 if(sw1==0){
            flag1=0;
				c=0;
	           inactive=0;
           IOCLR0=1<<LED1;
		   delay_ms(1000);
           lcd_string("LOGIN\r\n");
		 uart0_string("LOGIN\r\n");
		   }
		   
  if(sw2==0){
           	 flag1=0;
			 	c=0;
	inactive=0;
           IOSET0=1<<LED1;
		   delay_ms(1000);
           lcd_string("MONITOR\r\n");
		 uart0_string("MONITOR\r\n");
		   }
		   
  if(sw3==0){
  	       flag1=0;
		   	c=0;
	inactive=0;
           IOCLR0=1<<LED2;
		   delay_ms(1000);
           lcd_string("STATUS\r\n");
			 uart0_string("STATUS\r\n");
		   }
		  
  /*if(sw4==0){	
           IOCLR0=1<<LED1;
           lcd_string("LOGOUT");
		   }*/

}

 }
 }
