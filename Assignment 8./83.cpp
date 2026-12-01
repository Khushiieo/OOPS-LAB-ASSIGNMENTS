#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    try {
        if (n < 0) {
            throw 1;
        }
        else if (n > 100) {
            throw 2;
        }

        cout << "Valid number: " << n << endl;
    }
    catch (int x) {
        if (x == 1) {
            cout << "Exception: Number cannot be negative!" << endl;
        }
        else if (x == 2) {
            cout << "Exception: Number cannot be greater than 100!" << endl;
        }
    }

    return 0;
}
