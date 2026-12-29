#include <iostream>
using namespace std;

int main()
{
    char c1;
    int num;
    cin >> c1 >> num;
    int ascii = c1;
    char c2 = ascii += num;
    cout << c2;
}