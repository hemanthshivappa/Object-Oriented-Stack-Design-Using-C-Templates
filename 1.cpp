#include<iostream>
using namespace std;
int high;
template<class type>
class A
{
type stack[4];
public:
  A()
{
high=-1;
}
void push()
{
type m;
cout<<"enter the int value"<<endl;
cin>>m;
if(high>=5)
{
cout<<"stack overflow"<<endl;
}
else
{
high++;
stack[high]=m;
}
}
void pop()
{
if(high<=-1)
{
cout<<"stack underflow"<<endl;
}
else
{
high--;
}
}
void display()
{
for(int i=0;i<=high;i++)
cout<<stack[i]<<" ";
cout<<endl;
}
};
int main()
{
int op,op1,op2,c=0,c1=0,c2=0;
A<int>obj;
A<char>obj1;
A<float>obj2;
A<double>obj3;
A<string>obj4;
d:
e:
cout<<"enter the option"<<endl;
cout<<"1st is int"<<endl;
cout<<"2nd is char"<<endl;
cout<<"3rd is float"<<endl;
cout<<"4th is double"<<endl;
cout<<"5th is string"<<endl;
cout<<"6 for exit"<<endl;
cin>>op;
switch(op)
{
   case 1:cout<<"1:integer"<<endl;goto a;break;
   case 2:cout<<"2:char"<<endl;goto a;break;
   case 3:cout<<"3:float"<<endl;goto a;break;
   case 4:cout<<"4:double"<<endl;goto a;break;
   case 5:cout<<"5:string"<<endl;goto a;break;
a:
z:      cout<<"enter the option 1"<<endl;
        cout<<"1: push the data "<<endl;
        cout<<"2: pop the data"<<endl;
        cout<<"3: display the data"<<endl;
        cout<<"4: rewind to  main"<<endl;
         cin>>op1;
	 switch(op1)
	 {
	  	 case  1:cout<<"push"<<endl;
                        if(op==1)
                        obj.push();
                        else if(op==2)
                        obj1.push();
                        else if(op==3)
                        obj2.push();
                        else if(op==4)
                        obj3.push();
                        else if(op==5)
                        obj4.push();
                        goto z;
                        break;
		 case 2:cout<<"pop"<<endl;
                        if(op==1)
                        obj.pop();
                        else if(op==2)
                        obj1.pop();
                        else if(op==3)
                        obj2.pop();
                        else if(op==4)
                        obj3.pop();
                        else if(op==5)
                        obj4.pop();
                      goto z;
                      break;
		 case 3:cout<<"display"<<endl;
                        if(op==1)
                        obj.display();
                        else if(op==2)
                        obj1.display();
                        else if(op==3)
                        obj2.display();
                        else if(op==4)
                        obj3.display();
                        else if(op==5)
                        obj4.display();
                        goto z;
                         break;
		 case 4:
                        c: cout<<"enter the op2"<<endl;
                           cout<<"1: continue old stack"<<endl;
                           cout<<"2: new stack"<<endl;
                           cin>>op2;
                           if(op2==1)
                                {cout<<"continue stack"<<endl;
                                    goto z;}
                           else if(op2==2)
                                {
                                  cout<<"stack clkear"<<endl;
                                  high=-1;
                                  goto e;
                                 }
                           else
                                  {
                                   cout<<"wrong option"<<endl;
                                   c++;
                                   if(c==3)
                                   exit(0);
                                   else
                                   goto c;
                             }break;
		 default: cout<<"wrong option"<<endl;
			  c1++;
			  if(c1==3)
				  exit(0);
                          else
                             goto a;


	 }
	 break;
 case 6:exit(0);break;
   default: cout<<"wrong option"<<endl;
	    c2++;
	    if(c2==3)
		    exit(0);
            else
             goto d;
}
  
}
