#include <iostream>
using namespace std;

int main() {
  int r, c;
  int mat[10][10];

  cout << "Enter number of rows and columns: ";
  cin >> r >> c;

  cout << "Enter matrix elements:\n";
  for (int i = 0; i < r; i++) {
    for (int j = 0; j < c; j++) {
      cin >> mat[i][j];
    }
  }

  cout << "\nSum of each row:\n";
  for (int i = 0; i < r; i++) {
    int rows = 0;
    for (int j = 0; j < c; j++) {
      rows += mat[i][j];
    }
    cout << "Row " << i + 1 << " = " << rows << endl;
  }

  cout << "\nSum of each column:\n";
  for (int j = 0; j < c; j++) {
    int colSum = 0;
    for (int i = 0; i < r; i++) {
      colSum += mat[i][j];
    }
    cout << "Column " << j + 1 << " = " << colSum << endl;
  }

  return 0;
}
