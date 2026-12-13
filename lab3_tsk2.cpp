#include <iostream>
using namespace std;
int main()
{
double m1, m2, m3, avg;
cout << "Enter marks for subject 1: ";
cin >> m1;
cout << "Enter marks for subject 2: ";
cin >>m2;
cout << "Enter marks for subject 3: ";
cin >> m3;
avg= (m1 + m2 + m3) / 3.0;
cout << "Average Marks: " << avg << endl;
if (avg > 80)
{
cout << "You are above standard" << endl;
cout << "Admission Granted" << endl;
}

return 0;
}
