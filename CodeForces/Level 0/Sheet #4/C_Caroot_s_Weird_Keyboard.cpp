#include <iostream>
using namespace std;

int main() {
  int pos[10];
  for (int i = 0; i < 10; i++) {
    int key;
    cin >> key;
    pos[key] = i;
  }
  int n;
  cin >> n;
  string num;
  while (n--) {
    cin >> num;
    int cur = 0;
    for (int i = 0; num[i] != '\0'; i++) {
      int target = pos[num[i] - '0'];
      while (cur < target) {
        cout << ">";
        cur++;
      }
      while (cur > target) {
        cout << "<";
        cur--;
      }
      cout << "x";
    }
    cout << "\n";
  }
  return 0;
}