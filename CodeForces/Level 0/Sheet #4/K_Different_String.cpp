#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    string word;
    cin >> word;
    int diffInd = -1;
    for (int i = 1; i < word.length(); i++) {
      if (word[i] != word[0]) {
        diffInd = i;
        break;
      }
    }
    if (diffInd == -1) {
      cout << "NO\n";
    } else {
      char temp = word[0];
      word[0] = word[diffInd];
      word[diffInd] = temp;
      cout << "YES\n" << word << "\n";
    }
  }
  return 0;
}
// int main() {
//   int t;
//   cin >> t;
//   while (t--) {
//     string word;
//     cin >> word;
//     bool ok = false;
//     for (int i = 0; i < word.length() - 1; i++) {
//       if (word[i] != word[i + 1]) {
//         ok = true;
//         swap(word[i], word[i + 1]);
//         break;
//       }
//     }
//     if (ok) {
//       cout << "YES" << "\n";
//       cout << word << "\n";
//     } else {
//       cout << "NO" << "\n";
//     }
//   }
//   return 0;
// }
/*
 * Link: http://codeforces.com/group/GMHqerbvsH/contest/729858/problem/K
 *
 * Pattern: Greedy Single-Pass
 *
 * Difficulty Rating: Easy
 *
 * Key Idea:
 * You will take a word and if it's possible to rearrange it print yes and
 * rearrange it and if not just print no.
 *
 * Mistake / Edge Case:
 * - the boundries of the for loop word.length() just I want to remove one to
 * prevent loop to reach \0;
 * -
 * Complexity:
 * - Time: O(n)
 * - Space: O(n)
 */
