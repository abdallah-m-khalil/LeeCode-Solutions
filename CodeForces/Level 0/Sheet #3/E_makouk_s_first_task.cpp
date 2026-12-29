#include <iostream>
using namespace std;

int main()
{
    long long n, m;
    cin >> n >> m;
    long long sum = 0;
    for (n; n <= m; n++)
    {
        sum += n;
    }
    cout << sum << "\n";
    return 0;
}