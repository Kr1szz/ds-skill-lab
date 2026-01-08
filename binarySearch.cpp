#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int key) {
  int low = 0;
  int high = n - 1;

  while (low <= high) {
    int mid = low + (high - low) / 2;

    if (arr[mid] == key)
      return mid;
    else if (arr[mid] < key)
      low = mid + 1; 
    else
      high = mid - 1;
  }

  return -1; 
}

int main() {
  int arr[10] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
  int key;

  cout << "Enter element to search: ";
  cin >> key;

  int result = binarySearch(arr, 10, key);

  if (result != -1)
    cout << "Element found at index: " << result << endl;
  else
    cout << "Element not found!" << endl;

  return 0;
}

// O(log n)
//
