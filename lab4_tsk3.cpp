#include <iostream>
using namespace std;
int main()
{
    char grade;
    cout << "Enter Grade: ";
    cin >> grade;
    switch (grade)
    {
    case 'A':
        cout << "Your number are in range between 90-100";
        break;
    case 'B':
        cout << "Your number are in range between 80-89";
        break;
    case 'C':
        cout << "Your number are in range between 70-79";
        break;
    case 'D':
        cout << "Your number are in range between 60-69";
        break;
    default:
        cout << "Invalid grade";
        break;
    }
    return 0;
}
