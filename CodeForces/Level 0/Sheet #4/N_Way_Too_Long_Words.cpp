#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    string word;
    cin >> word;
    if (word.length() > 10) {
      cout << word[0] << word.length() - 2 << word[word.length() - 1] << "\n";
    } else {
      cout << word << "\n";
    }
  }
  return 0;
}

/*
Pattern: String Length / Formatting

Difficulty Rating: Easy

Key Idea:
- Write the long words with an abbreviation as mentioned.
Complexity:
- Time: O(n)
- Space: O(1)
--------------
*/