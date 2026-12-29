#include <iostream>
using namespace std;

int main()
{
    char input;
    cin >> input;
    int ascii = input;
    if (47 < ascii && ascii < 58)
    {
        cout << "IS DIGIT";
    }
    else if (64 < ascii && ascii < 128)
    {
        cout << "ALPHA\n";
        if (64 < ascii && ascii < 91)
            cout << "IS CAPITAL";
        else
            cout << "IS SMALL";
    }
    else
    {
        cout << "INVALID INPUT";
    }
}