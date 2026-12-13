#include <iostream>
using namespace std;
int main()
{
double math, urdu, eng, comp, phy, sum, percentage;
cout<<"Enter your marks of Mathematics: ";
cin>>math;
cout<<"Enter your marks of Physics: ";
cin>>phy;
cout<<"Enter your marks of Computer: ";
cin>>comp;
cout<<"Enter your marks of English: ";
cin>>eng;
cout<<"Enter your marks of Urdu: ";
cin>>urdu;
sum=math+phy+comp+eng+urdu;
percentage= (sum/500)*100;
cout<<"OBTAINED MARKS: "<<sum<<endl;
cout<<"TOTAL MARKS: 500"<<endl;
cout<<"Percentage: "<<percentage<<endl;

    return 0;
}
