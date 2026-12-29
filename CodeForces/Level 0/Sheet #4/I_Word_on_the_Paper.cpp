#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  while (n--) {
    string word = "";
    for (int i = 0; i < 8; i++) {
      string line;
      cin >> line;
      for (int j = 0; j < 8; j++) {
        if (line[j] != '.') {
          word += line[j];
          break;
        }
      }
    }
    cout << word << "\n";
  }
}