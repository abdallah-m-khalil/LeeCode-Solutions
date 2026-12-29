#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double T;
    cin >> T;

    if (100 <= T && T <= 500)
        T -= T * 0.1;

    if (T > 500)
        T -= T * 0.2;

    cout << fixed << setprecision(2) << T;
    return 0;
}