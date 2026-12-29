#include <iostream>
using namespace std;

int main() {
  int a, b, c, oper;
  cin >> a >> b >> c >> oper;
  if (oper == 1) cout << !a << " " << b << " " << c;
  if (oper == 2) cout << a << " " << !b << " " << c;
  if (oper == 3) cout << a << " " << b << " " << !c;
  if (oper == 4) cout << !a << " " << !b << " " << !c;
  if (oper == 5) cout << 0 << " " << 0 << " " << 0;
  return 0;
}