#include <iostream>
using namespace std;

int main() {
    int i, j, sum = 0;
    int a[2][2];

    cout << "Enter the elements of matrix: ";
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            cin >> a[i][j];
        }
    }

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            if (j > i) {
                sum += a[i][j];
            }
        }
    }

    cout << "Sum of upper diagonal elements is: " << sum << "\n";
    return 0;
}
