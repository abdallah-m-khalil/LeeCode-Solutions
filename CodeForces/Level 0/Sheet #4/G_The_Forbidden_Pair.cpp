#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    long long a[1005] = {0};
    for (int i = 0; i < n; i++) {
      int key;
      cin >> key;
      a[key]++;
    }
    long long ans = 0;
    for (int i = 1; i <= 500; i++) {
      ans += a[i] * a[i * 2];
    }
    cout << ans << "\n";
  }
}
