#include <iostream>
using namespace std;

int main() {
  string s1, s2, s3;
  cin >> s1 >> s2 >> s3;
  char cnt[26] = {0};

  for (int i = 0; i < s1.size(); i++) cnt[s1[i] - 'A']++;
  for (int i = 0; i < s2.size(); i++) cnt[s2[i] - 'A']++;
  for (int i = 0; i < s3.size(); i++) cnt[s3[i] - 'A']--;

  bool ok = true;
  for (int i = 0; i < 26; i++) {
    if (cnt[i] != 0) {
      ok = false;
    }
  }

  cout << (ok ? "YES" : "NO") << "\n";
}

/*

Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/O

Pattern: Frequency Array / Anagram Check

What did I learned:
- I can make an array for the position of each letter and if the letter is
places this will become 1 and if it's not placed it will 0 so i.g. {0, 1, 0 ,1,
0, 0} and we will iterate for the test cases and do the same thing but removing
one's and if the letter is already exist the 1 will become 0 and if not it will
become -1 from 0. finally we can iterate on the countable array that we existed
and check if all numbers are zeroes if yes, it's true and if not with any -1
values so it's NO!

Difficulty Rating: Easy

Key Idea:
 - combing two strings and finding if a test case contains all the letters in
the two strings without any loss or addition.
 Mistake / Edge Case:
 -I didn't think about the cnt array it's an amazing idea.
Complexity:
 - Time: O(|s1| + |s2| + |s3|)
 - Space: O(1)
*/