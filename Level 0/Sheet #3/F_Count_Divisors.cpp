#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        int d = 0;
        for (int j = 1; j <= x; j++)
        {
            if (x % j == 0)
            {
                d += 1;
            }
        }
        cout << d << "\n";
    }
    return 0;
}