#include<iostream>
#include<numbers>
#include<iomanip>
using namespace std;

int main() {
    double R = numbers::pi;
    double num;
    cin >> num;
    cout << "Area = " << fixed << setprecision(6) << R * num * num << endl;
    cout << "Perimeter = " << fixed << setprecision(6) << 2 * R * num;
}