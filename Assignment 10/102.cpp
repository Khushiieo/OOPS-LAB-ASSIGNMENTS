#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> l;

    l.push_front(20);
    l.push_front(10);
    l.push_back(30);
    l.push_back(40);

    cout << "List elements: ";

    for (int x : l) {
        cout << x << " ";
    }

    l.remove(20);

    cout << "\nAfter removing 20: ";

    for (int x : l) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
