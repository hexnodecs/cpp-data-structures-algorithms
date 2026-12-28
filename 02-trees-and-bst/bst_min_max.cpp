#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* insert(Node* T, int val) {
    if (T == NULL) {
        return new Node(val);
    }
    if (val < T->data) {
        T->left = insert(T->left, val);
    } else if (val > T->data) {
        T->right = insert(T->right, val);
    }
    return T;
}

int findMin(Node* T) {
    while (T->left != NULL) {
        T = T->left;
    }
    return T->data;
}

int findMax(Node* T) {
    while (T->right != NULL) {
        T = T->right;
    }
    return T->data;
}

int main() {
    Node* T = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80};

    for (int val : values) {
        T = insert(T, val);
    }

    cout << "Minimum value: " << findMin(T) << endl;
    cout << "Maximum value: " << findMax(T) << endl;

    return 0;
}
