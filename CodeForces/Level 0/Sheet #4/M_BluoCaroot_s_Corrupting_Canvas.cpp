#include <iostream>
using namespace std;

int main() {
  int n, m;
  cin >> n >> m;
  long long grid[n][m] = {};
  bool row[n] = {false};
  bool column[m] = {false};

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> grid[i][j];
      if (grid[i][j] == 0) {
        row[i] = true;
        column[j] = true;
      }
    }
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (row[i] || column[j])
        cout << 0;
      else
        cout << grid[i][j];
      if (j + 1 < m) cout << " ";
    }
    cout << "\n";
  }
}

/*
Link: https://codeforces.com/group/GMHqerbvsH/contest/729858/problem/M

Pattern: 2D Array / Matrix Simulation & Precomputation (Set Matrix Zeroes)

Difficulty Rating: Easy

Key Idea:
 - Fill the row or the column that contains zero with zeros.
 - I learned to add bool for each row and column to fill with zeroes.
Mistake / Edge Case:
 - I didn't catch the idea of making bool expresion for each row and column and
consequently replacing with zereos by an easy way. Complexity:
 - Time: O(n * m)
 - Space: O(n * m)
*/