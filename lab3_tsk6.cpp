#include <iostream>
using namespace std;
int main()
{
int a,b,c,d;
cout<<"Enter first number: ";
cin>>a;
cout<<"Enter second number: ";
cin>>b;
cout<<"Enter third number: ";
cin>>c;
cout<<"Enter fourth number: ";
cin>>d;
if(a>b&&a>c&&a>d)
{cout<<"Maximum number= "<<a<<endl;}
else if(b>a&&b>c&&b>d)
{cout<<"Maximum number= "<<b<<endl;}
else if (c>a&&c>b&&c>d)
{cout<<"Maximum number= "<<c<<endl;}
else if(d>a&&d>b&&d>c)
{cout<<"Maximum number= "<<d<<endl;}
else
{cout<<"ERROR. any two or more number are same";}
return 0;
}
