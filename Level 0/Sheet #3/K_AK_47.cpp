#include <iostream>
using namespace std;

int main()
{
    long long n;
    cin >> n;
    while (n--)
    {
        long long e, b;
        cin >> e >> b;
        long long sum = 0;
        for (int i = 0; i < e; i++)
        {
            long long a;
            cin >> a;
            sum += a;
        }
        if (sum > b)
        {
            cout << "3AZOZ NOT LAZOZ" << "\n";
        }
        else
        {
            cout << "ROCK IT 3AZOZ" << "\n";
        }
    }
    return 0;
}