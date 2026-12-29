#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, m;
        cin >> n >> m;
        if (n == 0)
        {
            cout << -1 << endl;
        }
        else if (n < m)
        {
            int ops = 0;
            while (n < m)
            {
                n *= 2;
                ++ops;
            }
            cout << ops << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
}