#include <iostream>
using namespace std;

int main() {
    int i, n, a[20], item, low, high, mid, found = 0;

    cout << "Enter the size of the array: ";
    cin >> n;

    if (n > 20 || n <= 0) {
        cout << "Please enter a size between 1 and 20." << endl;
        return 0;
    }

    cout << "Enter the elements of the array in sorted ascending order: ";
    for (i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Enter the elements you want to search: ";
    cin >> item;

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;

        if (a[mid] == item) {
            found = 1;
            cout << "Element found at index " << mid << endl;
            break;
        } else if (a[mid] < item) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (!found) {
        cout << "Element not found in the array." << endl;
    }

    return 0;
}
