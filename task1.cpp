#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

int main() {7 zzz
    int n;
    cout << "Enter number of students (n): ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid count: n must be greater than 0.\n";
        return 0;
    }

    vector<double> marks(static_cast<size_t>(n));
    double total = 0.0;

    for (int i = 0; i < n; ++i) {
        cout << "Enter mark " << (i + 1) << ": ";
        cin >> marks[static_cast<size_t>(i)];
        total += marks[static_cast<size_t>(i)];
    }

    double average = total / n;
    cout << fixed << setprecision(2);
    cout << "Average mark: " << average << "\n";
    cout << "Marks above average: ";

    bool found = false;
    for (double m : marks) {
        if (m > average) {
            cout << m << " ";
            found = true;
        }
    }
    if (!found) {
        cout << "None";
    }
    cout << "\n";

    return 0;
}