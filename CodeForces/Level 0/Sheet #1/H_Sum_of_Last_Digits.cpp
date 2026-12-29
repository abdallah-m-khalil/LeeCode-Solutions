#include<iostream>
using namespace std;

int main() {
    int num1, num2;
    cin >> num1 >> num2;
    int digit1 = num1 % 10;
    int digit2 = num2 % 10;
    cout << digit1 + digit2;
}