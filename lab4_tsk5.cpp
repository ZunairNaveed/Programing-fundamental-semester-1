#include <iostream>
using namespace std;
int main()
{
    int second, hour, minute, s;
    cout << "Enter Seconds: ";
    cin >> second;
    hour = second / 3600;
    minute = (second % 3600) / 60;
    s = second % 60;
    cout << hour << " hrs " << minute << " mins " << s << " secs " << endl;
    return 0;
}
