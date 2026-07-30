#include<stdio.h>
void main()
{
	int q,op,amt,op1,value;
	float tax;
	int c=0;
{
l:
	printf("Menu card\n");
	printf("1.COFFE~Rs:15\n");
	printf("2.TEA~Rs:10\n");
	printf("3.COLD COFFE~Rs:25\n");
	printf("4.MILK SHAKE~Rs:50\n");
	scanf("%d",&op);
	if (op>0 && op<5)
	{
	printf("Enter the quantity:");
	scanf("%d",&q);
	if(op==1){
		amt=15*q;
		tax=amt*1.05;
		if(tax>=75)
		{
			tax=tax/1.1;
		printf("Your Coffe is ready with offer, Please pay Rs:%.2f (inluded tax ) and enjoy your coffee\n",tax);}
		else

		printf("Your Coffe is ready, Please pay Rs:%.2f (inluded tax ) and enjoy your coffee\n",tax);
		printf(	"Like to pay:\n  press 1 for yes\n press 2 for no\n");
		scanf("%d",&op1);
		if(op1==1){
			printf("your QR code is ready for the payment");}
		else
			printf("your order is not placed");
		
	}
	else if (op==2) {
		amt=10*q;
		tax=amt*1.05;
		
		if(tax>=50)
		{
			tax=tax/1.1;
		printf("Your Tea is ready with offer, Please pay Rs:%.2f (inluded tax ) and enjoy your Tea\n",tax);}
		else

		printf("Your Tea  is ready, Please pay Rs:%.2f (inluded tax ) and enjoy your Tea\n",tax);
		printf("Like to pay\n  press 1 for yes\n press 2 for no\n");
		scanf("%d",&op1);
		if(op1==1)
			printf("your QR code is ready for the payment");
		else
			printf("your order is not placed");

	}
	else if(op==3){
		amt=25*q;
		tax=amt*1.05;
		
		if(tax>=125)
		{
			tax=tax/1.1;
		printf("Your Cold Coffe is ready with offer, Please pay Rs:%.2f (inluded tax ) and enjoy your cold coffee\n",tax);}
		else

		printf("Your Cold Coffe is ready, Please pay Rs:%.2f (inluded tax ) and enjoy your cold coffee\n",tax);
		printf("Like to pay \n  press 1 for yes\n press 2 for no\n");
		scanf("%d",&op1);
		if(op1==1)
			printf("your QR code is ready for the payment");
		else
			printf("your order is not placed");

}

else if(op==4){
		amt=50*q;
		tax=amt*1.05;
		if(tax>=250)
		{
			tax=tax/1.1;
		printf("Your Milk shake is ready with offer, Please pay Rs:%.2f (inluded tax ) and enjoy your milkshake\n",tax);}
		else

		printf("Your Milk shake is ready, Please pay Rs:%.2f (inluded tax ) and enjoy your milkshake\n",tax);
		printf("Like to pay \n  press 1 for yes\n press 2 for no\n");
		scanf("%d",&op1);
		if(op1==1)
			printf("your QR code is ready for the payment");
		else
			printf("your order is not placed");
} }



else {
printf("Please select the option from below option\n");
c++;
if(c<3)
	goto l;
}
	}	
}

