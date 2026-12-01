#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter age: ";
    cin >> age;

    try {
        if (age < 0) {
            throw age;
        }

        cout << "Valid age: " << age << endl;
    }
    catch (int x) {
        cout << "Exception: Age cannot be negative!" << endl;
    }

    return 0;
}
