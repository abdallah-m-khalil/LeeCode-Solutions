#include <iostream>
using namespace std;

int main()
{
    long long a, b, c;
    cin >> a >> b >> c;

    long long x = a, y = b, z = c;
    if (x > y)
    {
        long long t = x;
        x = y;
        y = t;
    }
    if (y > z)
    {
        long long t = y;
        y = z;
        z = t;
    }
    if (x > y)
    {
        long long t = x;
        x = y;
        y = t;
    }

    cout << x << endl
         << y << endl
         << z << endl
         << endl;
    cout << a << endl
         << b << endl
         << c << endl;
    return 0;
}