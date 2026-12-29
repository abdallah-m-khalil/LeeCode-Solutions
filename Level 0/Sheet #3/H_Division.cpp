#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    if (m > n)
    {
        cout << -1 << "\n";
    }
    else
    {
        for (int i = m; i <= n; i += m)
        {
            cout << i << " ";
        }
    }
    return 0;
}