#include<iostream>
#include <iomanip>
using namespace std;

int main () {
    int num1, num2;
    cin >> num1 >> num2;
    cout << num1 / num2 << endl;
    cout << fixed << setprecision(4) << static_cast<float>(num1) / num2;
}