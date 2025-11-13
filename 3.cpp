#include <iostream>
using namespace std;

int main() {
    int a[10][10], transpose[10][10];
    int n;

 
    cout << "Enter the array's row & column size: ";
    cin >> n;


    cout << "Enter array's elements:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            transpose[i][j] = a[j][i];
        }
    }

    cout << "\nThe transpose matrix of an array:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
