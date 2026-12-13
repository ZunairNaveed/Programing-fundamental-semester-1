#include<iostream>
#include<math.h>
using namespace std;
int main()
{
double sum,sub,mul,dev,sq,cu,in1,in2;
char inp;
start:
cout<<"what function wou want to perfoam from the following:\n+\t-\t*\t/\ns=sin\tc=cos\tt=tan\nq=sequare\tu=cube\tr=squareroot\nEnter 'e' when you want to end"<<endl;
cin>>inp;
if(inp=='e')
{
return 0;
}
cout<<"==========================="<<endl;
switch(inp)
{
case '+':
cout<<"Enter Number 1= ";
cin>>in1;
cout<<"Enter Number 2= ";
cin>>in2;
sum=in1+in2;
cout<<"Sum= "<<sum<<endl;
break;
case '-':
cout<<"Enter Number 1= ";
cin>>in1;
cout<<"Enter Number 2= ";
cin>>in2;
sub=in1-in2;
cout<<"Sub= "<<sub<<endl;
break;
case '*':
cout<<"Enter Number 1= ";
cin>>in1;
cout<<"Enter Number 2= ";
cin>>in2;
mul=in1*in2;
cout<<"Product= "<<mul<<endl;
break;
case '/':
cout<<"Enter Number 1= ";
cin>>in1;
cout<<"Enter Number 2= ";
cin>>in2;
dev=in1/in2;
cout<<"Devision= "<<dev<<endl;
break;
case 's':
cout<<"Enter Number= ";
cin>>in1;
cout<<"Sin= "<<sin(in1)<<endl;
break;
case 'c':
cout<<"Enter Number= ";
cin>>in1;
cout<<"Cos= "<<cos(in1)<<endl;
break;
case 't':
cout<<"Enter Number= ";
cin>>in1;
cout<<"tan= "<<tan(in1)<<endl;
break;
case 'q':
cout<<"Enter Number= ";
cin>>in1;
sq=in1*in1;
cout<<"The sequare of "<<in1<<" is= "<<sq<<endl;
break;
case 'u':
cout<<"Enter Number= ";
cin>>in1;
cu=in1*in1*in1;
cout<<"The cube of "<<in1<<" is= "<<cu<<endl;
break;
case 'r':
cout<<"Enter Number= ";
cin>>in1;
cout<<"The squareroot of "<<in1<<" is= "<<sqrt(in1)<<endl;
break;
default:
cout<<"ERROR, invalid operation\nEnter the the operator mentioned above"<<endl;
break;
}

cout<<"=============================="<<endl;
goto start;
}
