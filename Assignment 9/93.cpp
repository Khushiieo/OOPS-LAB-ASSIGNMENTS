#include <iostream>
using namespace std;

template <class T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    void add() {
        cout << "Addition: " << a + b << endl;
    }

    void subtract() {
        cout << "Subtraction: " << a - b << endl;
    }

    void multiply() {
        cout << "Multiplication: " << a * b << endl;
    }

    void divide() {
        if (b == 0) {
            cout << "Division by zero not possible" << endl;
        }
        else {
            cout << "Division: " << a / b << endl;
        }
    }
};

int main() {
    Calculator<float> obj(20.0, 5.0);

    obj.add();
    obj.subtract();
    obj.multiply();
    obj.divide();

    return 0;
}
