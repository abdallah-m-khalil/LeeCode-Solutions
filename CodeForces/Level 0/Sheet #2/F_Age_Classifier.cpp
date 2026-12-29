#include <iostream>
using namespace std;

int main()
{
    int a;
    cin >> a;
    if (a <= 12)
        cout << "Child\n";
    else if (a <= 19)
        cout << "Teenager\n";
    else if (a <= 64)
        cout << "Adult\n";
    else
        cout << "Senior\n";
    return 0;
}