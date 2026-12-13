#include<iostream>
using namespace std;
int main()
{
    int number[6]={0},sum;
    for(int index=0;index<6;index++)
    {
        cout<<"salary of employee "<<index+1<<":";
        cin>>number[index];
    }
    sum=number[0]+number[1]+number[2]+number[3]+number[4];
    cout<<"sum = "<<sum;
}
