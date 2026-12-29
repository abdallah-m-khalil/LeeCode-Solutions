#include <iostream>
using namespace std;

int main() {
  long long n;
  cin >> n;

  if (n <= 1) {
    cout << "NO\n";
    return 0;
  }

  for (long long d = 2; d * d <= n; d++) {
    if (n % d == 0) {
      cout << "NO\n";
      return 0;
    }
  }

  cout << "YES\n";
  return 0;
}