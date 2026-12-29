#include<iostream>
using namespace std;

int main() {
    int num;
    cin >> num;
    int hours = num / 3600;
    int minutes = num % 3600 / 60;
    int seconds = num % 3600 % 60;
    cout << hours << ":" << minutes << ":" << seconds;
}