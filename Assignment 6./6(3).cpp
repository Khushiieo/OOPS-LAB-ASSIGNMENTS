#include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number(int v) {
        value = v;
    }

    Number operator+(Number n) {
        return Number(value + n.value);
    }

    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Number n1(50), n2(90);

    Number n3 = n1 + n2;

    cout << "Sum: ";
    n3.display();

    return 0;
}
