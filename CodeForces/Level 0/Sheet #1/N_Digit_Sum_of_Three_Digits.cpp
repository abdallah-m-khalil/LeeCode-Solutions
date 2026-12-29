#include<iostream>
using namespace std;

int main() {
    int num, digit1, digit2, digit3;
    cin >> num;
    digit1 = num / 100;
    digit2 = num % 100 / 10;
    digit3 = num % 10;
    cout << digit1 + digit2 + digit3;
}