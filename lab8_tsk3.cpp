#include<iostream>
using namespace std;
int main()
{
    int quiz[10]={0},sum,avg;
    for(int index=0; index<10; index++)
    {
        cout<<"Enter quiz marks of student"<<index+1<<": ";
        cin>>quiz[index];
    }
    sum=quiz[0]+quiz[1]+quiz[2]+quiz[3]+quiz[4]+quiz[5]+quiz[6]+quiz[7]+quiz[8]+quiz[9];
    avg=sum/10;
    cout<<"------------------RESULT------------------"<<endl;
    cout<<"total number obtained by the students for quiz: "<<sum<<endl;
    cout<<"average of class quiz: "<<avg<<endl;
}
