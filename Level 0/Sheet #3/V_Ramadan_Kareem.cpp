#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  int h = (n + 1) / 2;
  for (int i = 1; i <= h; i++) {
    for (int j = 1; j <= h - i; j++) cout << " ";
    cout << "*";
    for (int j = 1; j <= 2 * i - 3; j++) cout << " ";
    if (i > 1) cout << "*";
    cout << "\n";
  }
  for (int i = h - 1; i >= 1; i--) {
    for (int j = 1; j <= h - i; j++) cout << " ";
    cout << "*";
    for (int j = 1; j <= 2 * i - 3; j++) cout << " ";
    if (i > 1) cout << "*";
    cout << "\n";
  }
  return 0;
}