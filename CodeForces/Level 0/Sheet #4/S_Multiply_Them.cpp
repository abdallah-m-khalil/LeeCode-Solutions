#include <iostream>
using namespace std;

long long a[105][105], b[105][105], c[105][105];
int main() {
  int na, ma, nb, mb;

  cin >> na >> ma;
  for (int i = 0; i < na; i++) {
    for (int j = 0; j < ma; j++) cin >> a[i][j];
  }

  cin >> nb >> mb;
  if (ma != nb) {
    cout << "IMPOSSIBLE\n";
    return 0;
  }

  for (int i = 0; i < nb; i++) {
    for (int j = 0; j < mb; j++) cin >> b[i][j];
  }

  for (int i = 0; i < na; i++) {
    for (int j = 0; j < mb; j++) {
      c[i][j] = 0;
      for (int k = 0; k < ma; k++) c[i][j] += a[i][k] * b[k][j];
      cout << c[i][j] << (j + 1 == mb ? "" : " ");
    }
    cout << "\n";
  }
  return 0;
}
/*
Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/S

Pattern: 2D Matrix Multiplication

What did I learned: I learned how to multiplying two matrices 😅!

Difficulty Rating: Easy

Key Idea:
 - looping for each matrix and storing the values.
 - checking if it's are mulitpliple by checking if the number of columns of the
first is equal to the number of rows for the second m1 = n2 n1 * m1 / n2 * m2
 - creating another loop for the multiplication.
Mistake / Edge Case:
 - I forgot to add "+=" and I just maintained the value for the multiplication
by the last one because I forgot to add values on each other.
 -
Complexity:
 - Time: O(na * mb * ma)
 - Space: O(na * ma + nb * mb + na * mb)
*/