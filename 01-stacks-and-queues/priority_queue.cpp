#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    
    priority_queue<int> maxHeap;
    maxHeap.push(15);
    maxHeap.push(4);
    maxHeap.push(22);
    maxHeap.push(9);
    maxHeap.push(1);

    cout << "Max-Heap order: ";
    while (!maxHeap.empty()) {
        cout << maxHeap.top() << " ";
        maxHeap.pop();
    }
    cout << endl;

    
    priority_queue<int, vector<int>, greater<int>> minHeap;
    minHeap.push(15);
    minHeap.push(4);
    minHeap.push(22);
    minHeap.push(9);
    minHeap.push(1);

    cout << "Min-Heap order: ";
    while (!minHeap.empty()) {
        cout << minHeap.top() << " ";
        minHeap.pop();
    }
    cout << endl;

    return 0;
}
