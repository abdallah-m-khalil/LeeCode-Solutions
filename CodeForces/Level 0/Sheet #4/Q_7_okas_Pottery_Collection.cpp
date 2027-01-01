#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    long long numbers[n] = {};
    for (int i = 0; i < n; i++) {
      cin >> numbers[i];
    }
    bool btf = true;
    for (int i = 0; i < n - 1; i++) {
      if (numbers[i] > numbers[i + 1]) {
        btf = false;
      }
    }
    cout << (btf ? "YES" : "NO") << "\n";
  }
}

/*

Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/Q

Pattern: Linear Scan / Monotonicity Check

What did I learned: just notice the input conditions to choose the correct
expression type

Difficulty Rating: Easy

Key Idea:
 - if it's decreasing order write NO else write YES
 -
Mistake / Edge Case:
 - i wrote int for heights and it must long long because the condition 10*18
 -
Complexity:
 - Time: O(n)
 - Space: O(1)
*/