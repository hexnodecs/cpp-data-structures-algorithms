#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;

   
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack size: " << s.size() << endl;
    cout << "Top element: " << s.top() << endl;

    cout << "Popping elements: ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;

    return 0;
}
