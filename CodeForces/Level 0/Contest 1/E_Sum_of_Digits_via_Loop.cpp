#include <iostream>
using namespace std;

int main() {
  long long n;
  cin >> n;
  long long sum = 0;
  while (n) {
    sum += n % 10;
    n /= 10;
  }
  cout << sum << "\n";
  return 0;
}