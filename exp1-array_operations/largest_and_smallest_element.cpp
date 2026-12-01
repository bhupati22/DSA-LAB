#include <iostream>
using namespace std;


int main() {
    int arr[100], n;
    cout << "Enter number of elements: ";
    cin >> n;


    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];


    int minVal = arr[0], maxVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }
    cout << "Smallest element: " << minVal << endl;
    cout << "Largest element: " << maxVal << endl;
    return 0;
}
