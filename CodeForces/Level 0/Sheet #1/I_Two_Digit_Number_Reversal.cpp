#include<iostream>
using namespace std;

int main() {
    int num;
    cin >> num;
    int digit1 = num / 10;
    int digit2 = num % 10;
    if (digit2 != 0) cout << digit2;
    cout << digit1;
}