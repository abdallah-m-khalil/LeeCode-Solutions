#include <iostream>
using namespace std;

int main()
{
    long long n;
    cin >> n;
    long long mx = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;
        if (x > mx)
        {
            mx = x;
        }
    }
    cout << mx << "\n";
    return 0;
}