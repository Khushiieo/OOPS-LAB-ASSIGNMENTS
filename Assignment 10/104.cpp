#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {

    stack<int> s;

    cout << "STACK OPERATIONS" << endl;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.top() << endl;

    s.pop();

    cout << "After pop, top element: " << s.top() << endl;


    queue<int> q;

    cout << "\nQUEUE OPERATIONS" << endl;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front element: " << q.front() << endl;

    q.pop();

    cout << "After pop, front element: " << q.front() << endl;

    return 0;
}
