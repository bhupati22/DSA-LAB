#include <iostream>
using namespace std;


int main() {
    int arr[100], n, element, pos;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];


    cout << "Enter element to insert: ";
    cin >> element;
    cout << "Enter position (1 to " << n + 1 << "): ";
    cin >> pos;


    if (pos < 1 || pos > n + 1) {
    } else {
        for (int i = n; i >= pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos - 1] = element;
        n++;


        cout << "Array after insertion: ";
        for (int i = 0; i < n; i++) cout << arr[i] << " ";
        cout << endl;
    }
    return 0;
}
