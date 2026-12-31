#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    bool present[n];
    for (int i = 1; i <= n; i++) present[i] = false;
    for (int i = 0; i < n - 1; i++) {
      int num;
      cin >> num;
      if (num >= 1 && num <= n) present[num] = true;
    }
    for (int i = 1; i <= n; i++) {
      if (!present[i]) {
        cout << i << "\n";
        break;
      }
    }
  }
  return 0;
}

/*

Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/P

Pattern: Boolean Array / Missing Element (MEX)

What did I learned: The same idea before checking with a bool array.

Difficulty Rating: Easy

Key Idea:
 - Return the lowest positive number missed in the range of numbers <= n;
Mistake / Edge Case:
 - I made the bool checking array false starting with index 0 and it's not
positive consequently the answers were 0 always because it's the first element
with falsy value in the bool array, so I edited the code making the array
starting with 1 by using a for loop in the beginning. Complexity:
 - Time: O(n) per test case
 - Space: O(n)
*/