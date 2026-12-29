#include<iostream>
#include<iomanip>
#include <cmath>
using namespace std;

int main () {
    int x1,x2,y1,y2;
    cin >> x1 >> y1 >> x2 >> y2;
    double distance = pow(((y2 - y1) * (y2 - y1)) + ((x2 - x1) * (x2 - x1)), 0.5);
    cout << fixed << setprecision(4) << distance;
}