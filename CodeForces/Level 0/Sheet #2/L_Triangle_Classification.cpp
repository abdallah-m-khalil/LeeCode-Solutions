#include <iostream>
using namespace std;

int main()
{
    int x, y, z;
    cin >> x >> y >> z;

    if (x + y > z && y + z > x && x + z > y)
    {
        if (x == y || x == z || y == z)
        {
            if (x == y && y == z)
            {
                cout << "Equilateral";
            }
            else
            {
                cout << "Isosceles";
            }
        }
        else
        {
            cout << "Scalene";
        }
    }
    else
    {
        cout << "Invalid";
    }
    return 0;
}