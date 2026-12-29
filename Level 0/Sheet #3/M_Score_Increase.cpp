#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    long long prev;
    cin >> prev;
    int cnt = 0;
    for (int i = 1; i < n; i++)
    {
        long long cur;
        cin >> cur;
        if (cur > prev)
        {
            cnt++;
        }
        prev = cur;
    }
    cout << cnt << "\n";
    return 0;
}