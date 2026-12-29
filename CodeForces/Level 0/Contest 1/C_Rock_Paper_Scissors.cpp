#include <iostream>
using namespace std;

int main() {
  char d, m;
  cin >> d >> m;
  if (d == m)
    cout << "Draw" << "\n";
  else if (m == 'R' && d == 'S' || m == 'P' && d == 'R' || m == 'S' && d == 'P')
    cout << "Mustafa" << "\n";
  else
    cout << "Delesseps" << "\n";
  return 0;
}