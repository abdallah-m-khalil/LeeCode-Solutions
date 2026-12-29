#include <iostream>
using namespace std;

int main()
{
    char c;
    cin >> c;
    if (c >= 'a' && c <= 'z')
        cout << (c -= 32);
    else
        cout << (c += 32);
    return 0;
}