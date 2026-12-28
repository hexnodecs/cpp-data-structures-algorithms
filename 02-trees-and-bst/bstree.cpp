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

void inorder(Node* T) {
    if (T == NULL) return;
    inorder(T->left);
    cout << T->data << " ";
    inorder(T->right);
}

void preorder(Node* T) {
    if (T == NULL) return;
    cout << T->data << " ";
    preorder(T->left);
    preorder(T->right);
}

void postorder(Node* T) {
    if (T == NULL) return;
    postorder(T->left);
    postorder(T->right);
    cout << T->data << " ";
}

int main() {
    Node* T = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80};

    for (int val : values) {
        T = insert(T, val);
    }

    cout << "Inorder traversal: ";
    inorder(T);
    cout << endl;

    cout << "Preorder traversal: ";
    preorder(T);
    cout << endl;

    cout << "Postorder traversal: ";
    postorder(T);
    cout << endl;

    return 0;
}
