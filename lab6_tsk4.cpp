#include<iostream>
using namespace std;

void multiple(int n, int m, char ch)
{
    int x;
    if (ch == 'e' || ch == 'E')
        x = 2;
    else
        x = 1;
    for (;x<=m;x+=2)
    {
        cout <<n<<"*"<<x<<"="<<n*x<<endl;
    }
}
int main()
{
    int n, m;
    char ch;
    cout <<"Enter number: ";
    cin>>n;
    cout<<"Enter total multiples: ";
    cin>>m;
    cout<<"Multiples type (e/o): ";
    cin>>ch;
    if(ch=='e'||ch=='E'||ch=='o'||ch=='O')
        multiple(n,m,ch);
    else
        cout<<"Invalid option!"<<endl;
    return 0;
}
