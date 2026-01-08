#include <iostream>
using namespace std;

int main() {
  int row1, col1, row2, col2;
  int A[10][10], B[10][10], C[10][10];

  cout << "Enter rows and columns of first matrix: ";
  cin >> row1 >> col1;

  cout << "Enter rows and columns of second matrix: ";
  cin >> row2 >> col2;
  if (col1 != row2) {
    cout << "Matrix multiplication not possible";
    return 0;
  }

  cout << "Enter elements of first matrix:\n";
  for (int i = 0; i < row1; i++) {
    for (int j = 0; j < col1; j++) {
      cin >> A[i][j];
    }
  }

  cout << "Enter elements of second matrix:\n";
  for (int i = 0; i < row2; i++) {
    for (int j = 0; j < col2; j++) {
      cin >> B[i][j];
    }
  }
  for (int i = 0; i < row1; i++) {
    for (int j = 0; j < col2; j++) {
      C[i][j] = 0;
    }
  }

  for (int i = 0; i < row1; i++) {
    for (int j = 0; j < col2; j++) {
      for (int k = 0; k < col1; k++) {
        C[i][j] += A[i][k] * B[k][j];
      }
    }
  }

  cout << "Resultant matrix:\n";
  for (int i = 0; i < row1; i++) {
    for (int j = 0; j < col2; j++) {
      cout << C[i][j] << " ";
    }
    cout << endl;
  }

  return 0;
}
