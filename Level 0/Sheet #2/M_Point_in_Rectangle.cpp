#include <iostream>
using namespace std;

int main()
{
    long long x1, y1, x2, y2, px, py;
    cin >> x1 >> y1 >> x2 >> y2 >> px >> py;

    if (x1 <= px && px <= x2 && y1 <= py && py <= y2)
    {
        if (px == x1 || px == x2 || py == y1 || py == y2)
        {
            cout << "Boundary";
        }
        else
        {
            cout << "Inside";
        }
    }
    else
    {
        cout << "Outside";
    }
    return 0;
}