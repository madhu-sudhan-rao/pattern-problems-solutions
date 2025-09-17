#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    // Outer loop → controls number of rows
    for (int i = 1; i <= n; i++) {
        // Inner loop → prints stars for each row
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        // After finishing one row, go to next line
        cout << endl;
    }

    return 0;
}
