#include <iostream>
#include <vector>
using namespace std;

int bubbleSort(vector<int> &arr) {
    int swaps = 0;
    size_t n = arr.size();

    for (size_t i = 0; i < n; ++i) {
        bool swapped = false;
        for (size_t j = 0; j + 1 < n - i; ++j) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                ++swaps;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
    return swaps;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid size: must be greater than 0.\n";
        return 0;
    }

    vector<int> arr(static_cast<size_t>(n));
    for (int i = 0; i < n; ++i) {
        cout << "Element " << (i + 1) << ": ";
        cin >> arr[static_cast<size_t>(i)];
    }

    int swapCount = bubbleSort(arr);

    cout << "Sorted array (ascending): ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << "\nTotal swaps performed: " << swapCount << "\n";

    return 0;
}