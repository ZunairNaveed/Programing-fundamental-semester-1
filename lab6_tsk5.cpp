#include <iostream>
using namespace std;
int main()
{
    int num, temp, digit;
    int sum = 0, reverse = 0;
    cout << "Enter a number: ";
    cin >> num;
    temp = num;
    while (temp!=0)
    {
        digit = temp % 10;
        sum = sum + digit;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }
    cout << "Sum of digits = " << sum << endl;
    cout << "Reverse number = " << reverse << endl;

    return 0;
}
