#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  while (n--) {
    int t;
    cin >> t;
    long long numbers[t] = {};
    for (int i = 0; i < t; i++) cin >> numbers[i];
    int ans = t;
    for (int start = 0; start < t; start++) {
      int left = start, right = t - 1;
      bool ok = true;
      while (left < right) {
        if (numbers[left] != numbers[right]) {
          ok = false;
          break;
        }
        left++;
        right--;
      }
      if (ok) {
        ans = start;
        break;
      }
    }
    cout << ans << "\n";
  }
}
/*
 * Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/H
 *
 * Pattern: Palindrome / two-pointer
 *
 * Difficulty Rating: Medium
 *
 * Key Idea:
 * See if it palindrome and if not, just add from the "last" the remaining
 * numbers to become palindrome and finally say how many numbers added
 *
 * Mistake / Edge Case:
 * I thought that I can insert between two numbers and the answers was
 * correct at the first, but I discovered that you must insert from back only
 *
 * Complexity:
 * - Time: O(n^2)
 * - Space: O(n)
 */
