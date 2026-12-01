#include <iostream>
using namespace std;


int binarySearch(int arr[], int low, int high, int key) {
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}


int main() {
    int arr[100], n, key;
    cout << "Enter number of sorted elements: ";
    cin >> n;
    cout << "Enter elements in ascending order: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << "Enter element to search: ";
    cin >> key;


    int result = binarySearch(arr, 0, n - 1, key);
    if (result != -1) cout << "Element found at index " << result << endl;
    else cout << "Element not present in array." << endl;


    return 0;
}
