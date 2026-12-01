#include <iostream>
using namespace std;

class LibraryAccount {
    int availableBooks;

public:
    LibraryAccount(int books) {
        availableBooks = books;
    }

    void issueBook(int amount) {
        try {
            if (amount > availableBooks) {
                throw amount;
            }

            availableBooks = availableBooks - amount;

            cout << "Books issued successfully!" << endl;
            cout << "Remaining books: " << availableBooks << endl;
        }
        catch (int x) {
            cout << "Exception: Not enough books available!" << endl;
        }
    }
};

int main() {
    LibraryAccount obj(10);

    int n;

    cout << "Enter number of books to issue: ";
    cin >> n;

    obj.issueBook(n);

    return 0;
}
