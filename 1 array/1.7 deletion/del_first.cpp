#include <iostream>
using namespace std;

int main() {
    int n, i, a[20];

    cout << "Enter the size of the array (max 20): ";
    cin >> n;

    if (n <= 0 || n > 20) {
        cout << (n <= 0 ? "Array is empty !!" : "Size exceeds array capacity !!") << "\n";
        return 0;
    }

    cout << "Enter the elements of the array: ";
    for (i = 0; i < n; i++) {
        cin >> a[i];
    }

    // Shift elements left from index 0 up to n - 2
    for (i = 0; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;

    cout << "After deleting the first element:\n";
    for (i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << "\n";

    return 0;
}
