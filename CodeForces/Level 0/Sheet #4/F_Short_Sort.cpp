#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  string word;
  while (n--) {
    cin >> word;
    if (word[0] == 'a' || word[1] == 'b' || word[2] == 'c')
      cout << "YES" << "\n";
    else
      cout << "NO" << "\n";
  }
  return 0;
}