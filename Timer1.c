#include "header.h"
extern unsigned char flag1;
int c=0;
void TIMER1(void) __irq{
T1IR=1;
c++;
VICVectAddr=0;
}
void configt(void)
{
T1PC=0;
T1PR=14999999;
T1TC=0;
T1MR0=1;
T1MCR=3;
VICIntSelect=0;
VICVectCntl1=5|(1<<5);
VICVectAddr1=(unsigned int)TIMER1;
VICIntEnable=(1<<5);
T1TCR=1;
}
