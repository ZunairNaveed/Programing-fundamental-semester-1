#include <iostream>
using namespace std;
int main()
{
    char ch;
    cout << " Enter character: ";
    cin >> ch;
    switch (ch)
    {
    case 'a': case 'A':
        cout << ch << " is a vowel ";
        break;
    case 'e': case 'E':
        cout << ch << " is a vowel";
        break;
    case 'i': case 'I':
        cout << ch << " is a vowel";
        break;
    case 'o': case 'O':
        cout << ch << " is a vowel";
        break;
    case 'u': case 'U':
        cout << ch << " is a vowel";
        break;
    default:
        cout << ch << " is not a vowel";
        break;
    }
    return 0;
}
