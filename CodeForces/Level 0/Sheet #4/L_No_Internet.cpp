#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    long long min1 = 2000000000LL, min2 = 2000000000LL;
    for (int i = 0; i < n; i++) {
      int num;
      cin >> num;
      if (num < min1) {
        min2 = min1;
        min1 = num;
      } else if (num > min1 && num < min2) {
        min2 = num;
      }
    }
    if (min2 == 2000000000LL) {
      cout << "none\n";
    } else {
      cout << min2 << "\n";
    }
  }
  return 0;
}
/*
 * Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/L
 *
 * Pattern: Linear Scan / Two-Minimum Tracking (Arrays & Strings)
 *
 * Difficulty Rating: Easy
 *
 * Key Idea:
 * Take the second min number
 *
 * Mistake / Edge Case:
 * - using falsy boundries it's a must to look at the boundries in the text of
 * the problem
 * -
 * Complexity:
 * - Time: O(n) per test case
 * - Space: O(1)
 */
