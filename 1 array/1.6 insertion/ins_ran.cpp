#include <iostream>
using namespace std;

int main() {
    int i, n, a[20], c, loc;

    cout << "Enter the size of the array: ";
    cin >> n;

    cout << "Enter the elements of the array: ";
    for (i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter the location where you want to insert the element: ";
    cin >> loc;

    cout << "Enter the element to be inserted: ";
    cin >> c;

    if (loc < 0 || loc > n || n >= 20) {
        cout << "Invalid Location !!" << endl;
        return 0; 
    }

    for (i = n - 1; i >= loc; i--) {
        a[i + 1] = a[i];
    }
    a[loc] = c;
    n++;

    cout << "The updated array is: " << endl;
    for (i = 0; i < n; i++)
        cout << a[i] << endl;

    return 0;
}
