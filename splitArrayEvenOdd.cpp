#include <iostream>
using namespace std;

int main() {
  int n;
  cout << "Enter number of elements: ";
  cin >> n;

  int arr[100], even[100], odd[100];
  int e = 0, o = 0;

  cout << "Enter array elements: ";
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  for (int i = 0; i < n; i++) {
    if (arr[i] % 2 == 0) {
      even[e] = arr[i];
      e++;
    } else {
      odd[o] = arr[i];
      o++;
    }
  }

  cout << "Even array: ";
  for (int i = 0; i < e; i++) {
    cout << even[i] << " ";
  }

  cout << "\nOdd array: ";
  for (int i = 0; i < o; i++) {
    cout << odd[i] << " ";
  }

  return 0;
}
