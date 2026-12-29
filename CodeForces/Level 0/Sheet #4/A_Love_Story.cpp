#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  string s = "codeforces";
  for (int i = 0; i < n; i++) {
    string name;
    int cnt = 0;
    cin >> name;
    for (int j = 0; j < s.length(); j++) {
      if (s[j] != name[j]) cnt++;
    }
    cout << cnt << "\n";
  }
}