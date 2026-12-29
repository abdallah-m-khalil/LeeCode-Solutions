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
/*
 * Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/I
 *
 * Pattern: Strings / 2D Grid Traversal (Implementation)
 *
 * Difficulty Rating: Easy
 *
 * Key Idea:
 * Read the 8*8 grid row by row and extract the word from it after removing
 * dots.
 *
 * Mistake / Edge Case:
 * - Forgetting to reset the `word` string inside the `while (n--)` test
 * case loop.
 * - Rows that contain only dots ('.') will simply be skipped without adding
 * anything, so words shorter than 8 letters are still handled cleanly.
 *
 * Complexity:
 * - Time: O(n)
 * - Space: O(n)
 */
