#include <iostream>
using namespace std;

int main()
{
    long long n, m;
    cin >> n >> m;
    long long total = 0;
    while (n--)
    {
        long long a;
        cin >> a;
        if (a % m == 0)
        {
            total++;
        }
    }
    cout << total << "\n";
    return 0;
}