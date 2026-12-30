#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int> &arr, int target) {
    for (size_t i = 0; i < arr.size(); ++i) {
        if (arr[i] == target) {
            return static_cast<int>(i);
        }
    }
    return -1;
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

    int key;
    cout << "Enter value to search: ";
    cin >> key;

    int index = linearSearch(arr, key);
    if (index != -1) {
        cout << "Key " << key << " found at index: " << index << "\n";
    } else {
        cout << "Key " << key << " not found (returned -1).\n";
    }

    return 0;
}