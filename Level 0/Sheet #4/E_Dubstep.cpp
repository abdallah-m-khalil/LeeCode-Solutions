#include <iostream>
using namespace std;

int main() {
  string word;
  cin >> word;
  bool needSpace = false;
  bool printedAny = false;
  int i = 0;
  while (i < word.length()) {
    if (i + 2 < word.length() && word[i] == 'W' && word[i + 1] == 'U' &&
        word[i + 2] == 'B') {
      if (printedAny) needSpace = true;
      i += 3;
    } else {
      if (needSpace) {
        cout << " ";
        needSpace = false;
      }
      cout << word[i];
      printedAny = true;
      i++;
    }
  }
  return 0;
}