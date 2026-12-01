#include <iostream>
using namespace std;

class BankAccount {
public:
    virtual void calculateInterest() = 0;
};

class SavingsAccount : public BankAccount {
    float principal, time;

public:
    SavingsAccount(float p, float t) {
        principal = p;
        time = t;
    }

    void calculateInterest() override {
        float interest = (principal * 4 * time) / 100;

        cout << "Savings Account Interest: " << interest << endl;
    }
};

class FixedDeposit : public BankAccount {
    float principal, time;

public:
    FixedDeposit(float p, float t) {
        principal = p;
        time = t;
    }

    void calculateInterest() override {
        float interest = (principal * 7 * time) / 100;

        cout << "Fixed Deposit Interest: " << interest << endl;
    }
};

int main() {
    BankAccount *ptr;

    SavingsAccount s(10000, 2);
    FixedDeposit f(10000, 2);

    ptr = &s;
    ptr->calculateInterest();

    ptr = &f;
    ptr->calculateInterest();

    return 0;
}
