#include <iostream>
using namespace std;

int main() {
    int marks[5] = {2, -4, 1, -3, -5};

    for (int i = 0; i < 5; i++) {
        if (marks[i] < 0) {
            cout << "Negative mark: " << marks[i] << endl;
        }
    }

    return 0;
}
