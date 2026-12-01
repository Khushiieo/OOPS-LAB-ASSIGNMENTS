#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v;
    int n, key;

    cout << "Enter 5 integers: ";

    for (int i = 0; i < 5; i++) {
        cin >> n;
        v.push_back(n);
    }

    sort(v.begin(), v.end());

    cout << "Sorted vector: ";

    for (int x : v) {
        cout << x << " ";
    }

    cout << "\nEnter element to search: ";
    cin >> key;

    if (binary_search(v.begin(), v.end(), key)) {
        cout << "Element found!" << endl;
    }
    else {
        cout << "Element not found!" << endl;
    }

    return 0;
}
