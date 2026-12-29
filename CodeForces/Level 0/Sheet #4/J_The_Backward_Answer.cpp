#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    int numbers[n];
    for (int i = 0; i < n; i++) cin >> numbers[i];
    for (int i = n - 1; i >= 0; i--) cout << numbers[i] << (i == 0 ? "" : " ");
    cout << "\n";
  }
}
/*
 * Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/J
 *
 * Pattern: Arrays / Reverse Traversal (Implementation)
 *
 * Difficulty Rating: Very Easy
 *
 * Key Idea:
 * Just Reversing an array.
 *
 * Mistake / Edge Case:
 * -NO Mistakes
 *
 * Complexity:
 * - Time: O(n) per each test case
 * - Space: O(n)
 */
