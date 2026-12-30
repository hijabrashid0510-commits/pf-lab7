#include <iostream>
using namespace std;

void reverseInPlace(int arr[], int n) {
    int left = 0;
    int right = n - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        ++left;
        --right;
    }
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60};
    int n = static_cast<int>(sizeof(arr) / sizeof(arr[0]));

    cout << "Original array: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << (i + 1 < n ? " " : "\n");
    }

    reverseInPlace(arr, n);

    cout << "Reversed array: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << (i + 1 < n ? " " : "\n");
    }

    return 0;
}