#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
class strin{
char *n;
public:
strin()
{
}
strin(const  char *p)
{
n=new char[strlen(p+1)];
strcpy(n,p);
}
strin (strin &a)
{
n=new char[strlen(a.n+1)];
strcpy(n,a.n);
}
void getdata()
{
cout<<n<<endl;
}
void operator=(const char *p)
{

n=new char[strlen(p+1)];
strcpy(n,p);
}
strin  operator+(strin a)
{
int i,j,t,k;
i=strlen(a.n);
j=strlen(n);
strin p;
p.n=new char[j+1+i];
//strcpy(p,n);
//n=new char[i+1+j];
for(k=0;n[k];k++)
p.n[k]=n[k];
for(k,t=0;a.n[t];k++,t++)
p.n[k]=a.n[t];
p.n[k]=a.n[t];
return p;
}
char operator[](int i)
{
return n[i];
}
int operator==(strin a)
{
int i;
for(i=0;n[i];i++)
if(n[i]!=a.n[i])
break;
if(n[i]==a.n[i])
return 1;
else return 0;
}
int operator!=(strin a)
{
int i;
for(i=0;n[i];i++)
if(n[i]!=a.n[i])
break;
if(n[i]!=a.n[i])
return 1;
else
return 0;
}
int operator>(strin a)
{
int i;
for(i=0;n[i];i++)
{
if(n[i]!=a.n[i])
break;
}
if(n[i]>a.n[i])
return 1;
else return 0;
}
int operator<(strin a)
{
int i;
for(i=0;n[i];i++)
{
if(n[i]!=a.n[i])
break;
}
if(n[i]<a.n[i])
return 1;
else return 0;
}
int operator>=(strin a)
{
int i;
for(i=0;n[i];i++)
{
if(n[i]!=a.n[i])
break;
}
if(n[i]>=a.n[i])
return 1;
else return 0;
}
int operator<=(strin a)
{
int i;
for(i=0;n[i];i++)
{
if(n[i]!=a.n[i])
break;
}
if(n[i]<=a.n[i])
return 1;
else return 0;
}
friend int mystrlen(strin );
friend strin * mystrcpy(strin &,strin);
friend strin* mystrncpy(strin &,strin ,int);
friend strin* mystrcat(strin &,strin );
friend strin* mystrncat(strin &,strin ,int);
friend int mystrcmp(strin ,strin);
friend int mystrncmp(strin ,strin,int);
friend char* mystrchr(strin ,char);
friend char* mystrrchr(strin ,char);
friend const char * mystrstr(strin ,const char *);
friend strin* upper1(strin &);
friend strin* lower1(strin &);
friend strin* mystrrev(strin &);
friend istream& operator>>(istream&,strin &);
friend ostream& operator<<(ostream&,strin &);
};
ostream& operator<<(ostream& out,strin &a)
{
out<<a.n;
return out;
}
istream& operator>>(istream &in,strin &a)
{
FILE *fp;
char ch;
fp=fopen("data","w+");
while(1)
{
in.get(ch);
if(ch=='\n')
break;
fputc(ch,fp);
}
int m=ftell(fp),i=0;
a.n=new char[m+1];
rewind(fp);
while((ch=fgetc(fp))!=-1)
a.n[i++]=ch;
a.n[i]=0;
remove("data");
fclose(fp);
return in;
}

strin * mystrrev(strin &a)
{
int i,j;
i=strlen(a.n);
char t;
for(j=0,i=i-1;j<i;j++,i--)
{
t=a.n[i];
a.n[i]=a.n[j];
a.n[j]=t;
}
return &a;
}
strin* upper1(strin &a)
{
int i,j;
for(i=0;a.n[i];i++)
{
if(a.n[i]>='a'&&a.n[i]<='z')
a.n[i]=a.n[i]-32;
}
return &a;
}
strin* lower1(strin &a)
{
int i,j;
for(i=0;a.n[i];i++)
{
if(a.n[i]>='A'&&a.n[i]<='B')
a.n[i]=a.n[i]+32;
}
return &a;
}
const char * mystrstr(strin a,const char *ptr)
{
int i,j,k,m;
for(i=0,j=0;a.n[i];i++)
{
if(a.n[i]==ptr[j])
{
for(k=0,m=i;ptr[k];k++,m++)
  if(a.n[m]!=ptr[k])
break;
if(ptr[k]==0)
return ptr;
else j=0;
}
}
return 0;
}
char* mystrrchr(strin a,char ch)
{
int i;
i=strlen(a.n);
for(i;i>=0;i--)
{
if(a.n[i]==ch)
return &a.n[i];
}
//return &a.n;
}
char* mystrchr(strin a,char ch)
{
int i;
for(i=0;a.n[i];i++)
{
if(a.n[i]==ch)
return &a.n[i];
}
return nullptr;
}
int mystrncmp(strin a,strin b,int f)
{
int i,j,m,n;
for(i=0;i<f;i++)
{
if(a.n[i]!=b.n[i])
return j=a.n[i]-b.n[i];
}
//if(a.n[i]==b.n[i])
return 0;
//else
//return j=a.n[i]-b.n[i];
}
int mystrcmp(strin a,strin b)
{
int i,j,m,n;
for(i=0;a.n[i];i++)
{
if(a.n[i]!=b.n[i])
return j=a.n[i]-b.n[i];
}
if(a.n[i]==b.n[i])
return 0;
else
return j=a.n[i]-b.n[i];
}
strin * mystrncat(strin &a,strin b,int f)
{
int i,j,k;
i=strlen(a.n);
j=strlen(b.n);
char *p;
p=new char(i+1);
strcpy(p,a.n);
a.n=new char(i+f+1);
strcpy(a.n,p);
for(k=i,j=0;j<f;k++,j++)
a.n[k]=b.n[j];
a.n[k]='\0';
return &a;
}
strin *mystrcat(strin &a,strin b)
{
int i,j,k;
i=strlen(a.n);
j=strlen(b.n);
char *p;
p=new char(i+1);
strcpy(p,a.n);
a.n=new char(i+j+1);
strcpy(a.n,p);
for(k=i,j=0;b.n[j];j++,k++)
a.n[k]=b.n[j];
a.n[k]='\0';
return &a;
}
strin * mystrncpy(strin &a,strin b,int i)
{
int j,k,l;
j=strlen(a.n);
k=strlen(b.n);
a.n=new char(i+1);
for(l=0;l<i;l++)
a.n[l]=b.n[l];
return &a;
}
strin * mystrcpy(strin &a,strin b)
{
int i;
i=strlen(a.n);
int j;
j=strlen(b.n);
int c;
a.n=new char [j+1];
for(c=0;b.n[c];c++)
a.n[c]=b.n[c];
b.n[c]='\0';
return &a;
}
 int mystrlen(strin a)
{
int i;
for(i=0;a.n[i];i++);
return i;
}
int main()
{
strin A();
strin b("helb");
strin c(b);
//c.getdata();
c="hel";
//c=c+b;
//c.getdata();
int i;
//cin>>i;
//char s=c[i];
//cout<<s<<endl;
int j;
j=(c==b);
//cout<<j<<endl;
int k;
k=(c!=b);
//cout<<k<<endl;
int m;
m=(c>b);
//cout<<m<<endl;
m=(c<b);
//cout<<m<<endl;
m=(c>=b);
//cout<<m<<endl;
m=(c<=b);
//cout<<m<<endl;
//m=mystrlen(c);
//cout<<m<<endl;
//strin *q=mystrcpy(c,b);
//q->getdata();
//strin *f=mystrncpy(c,b,3);
//f->getdata();
//strin *z=mystrcat(c,b);
//z->getdata();
//strin *h=mystrcat(c,b);
//h->getdata();
//strin *o=mystrncat(c,b,3);
//o->getdata();
//m=mystrcmp(c,b);
//cout<<m<<endl;
//m=mystrncmp(c,b,3);
//cout<<m<<endl;
//char  *w=mystrchr(c,'e');
//cout<<*w<<endl;
//char *e=mystrrchr(c,'h');
//cout<<*e<<endl;
//const char *y=mystrstr(c,"el");
//cout<<*y<<endl;
//strin *v=lower1(c);
//v->getdata();
//v=upper1(c);
//v->getdata();
//strin *d=mystrrev(c);
//d->getdata();
strin s;
cin>>s;
cout<<s;
}
