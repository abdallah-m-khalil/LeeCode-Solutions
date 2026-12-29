#include <iostream>
using namespace std;

int main() {
  int n, h;
  cin >> n >> h;
  for (int i = 1; i <= h; i++) {
    for (int j = 1; j <= n; j++) {
      for (int k = 1; k <= h - i; k++) cout << " ";
      for (int k = 1; k <= 2 * i - 1; k++) cout << "*";
      for (int k = 1; k <= h - i; k++) cout << " ";
      if (j < n) cout << " ";
    }
    cout << "\n";
  }
  return 0;
}