#include <iostream>
using namespace std;

int main() {
    int i, j;
    int a[2][2], t[2][2];

    cout << "Enter the elements of matrix: ";
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            cin >> a[i][j];
        }
    }

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            t[j][i] = a[i][j];
        }
    }

    cout << "Transpose of matrix is:\n";
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            cout << t[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
