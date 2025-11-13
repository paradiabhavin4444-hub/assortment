#include <iostream>
using namespace std;

int main() {
    int a[10][10], r, c;
    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter elements:\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> a[i][j];

    int rn, cn, sum = 0;

    cout << "\nEnter row number: ";
    cin >> rn;
    cout << "Row " << rn << " elements: ";
    sum = 0;
    for (int j = 0; j < c; j++) {
        cout << a[rn][j] << " ";
        sum += a[rn][j];
    }
    cout << "\nSum of row = " << sum << endl;

    cout << "\nEnter column number: ";
    cin >> cn;
    cout << "Column " << cn << " elements: ";
    sum = 0;
    for (int i = 0; i < r; i++) {
        cout << a[i][cn] << " ";
        sum += a[i][cn];
    }
    cout << "\nSum of column = " << sum << endl;

    return 0;
}
