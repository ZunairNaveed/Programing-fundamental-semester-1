#include <iostream>
using namespace std;
int main()
{
double num1, num2, num3, num4, product, avg, sum;
cout<<"Enter your first number: ";
cin>>num1;
cout<<"Enter your second number: ";
cin>>num2;
cout<<"Enter yor third number: ";
cin>>num3;
cout<<"Enter your fourth number: ";
cin>>num4;
sum= num1+num2+num3+num4;
product= num1*num2*num3*num4;
avg= sum/4;
cout<<"Sum= "<<sum<<endl;
cout<<"Average= "<<avg<<endl;
cout<<"Product= "<<product<<endl;
    return 0;
}
