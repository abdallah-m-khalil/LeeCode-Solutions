#include <iostream>
using namespace std;

int main() {
  string s, t;
  cin >> s >> t;
  if (s.size() != t.size()) {
    cout << "NO\n";
    return 0;
  }
  for (int i = 0; i < s.size(); i++) {
    if (s[i] != t[s.size() - i - 1]) {
      cout << "NO\n";
      return 0;
    }
  }
  cout << "YES\n";
  return 0;
}

/*
Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/R

Pattern: Two-End String Comparison

What did I learned: IDK

Difficulty Rating: Easy

Key Idea:
 - check reversity
 -
Mistake / Edge Case:
 - I forgot the two cases similar since I tried to using bool checker but I
tried again with another easy way.
 -
Complexity:
 - Time: O(n)
 - Space: O(n)
*/