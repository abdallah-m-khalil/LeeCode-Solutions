#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  while (n--) {
    int t;
    cin >> t;
    int numbers[t] = {};
    for (int i = 0; i < t; i++) {
      int number;
      cin >> number;
      numbers[i] = number;
    }
    for (int final = 0; final < t; final++) {
      int left = final;
      int right = t - 1;

      while (left < right && numbers[left] == numbers[right]) {
        left++;
        right--;
      }

      if (left >= right) {
        cout << final << "\n";
        break;
      }
    }
  }
}
/*
 * Link: [رابط المسألة]
 * Pattern: Palindrome / two-pointer
 * Difficulty Rating: Medium
 * Key Idea:
 * إنك
 *
 * Mistake / Edge Case:
 * [إيه الغلطة اللي وقعت فيها أو الحالة الخاصة اللي كانت هتوقع الكود؟]
 *
 * Complexity:
 * - Time: O(?)
 * - Space: O(?)
 */
