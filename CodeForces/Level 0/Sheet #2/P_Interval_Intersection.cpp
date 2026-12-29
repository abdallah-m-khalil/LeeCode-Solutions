#include <iostream>
using namespace std;

int main()
{
    int i1, r1, i2, r2;
    cin >> i1 >> r1 >> i2 >> r2;

    int start = (i1 > i2) ? i1 : i2;
    int end = (r1 < r2) ? r1 : r2;

    if (start <= end)
        cout << start << " " << end;
    else
        cout << -1;
    return 0;
}