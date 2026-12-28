#include <iostream>
using namespace std;

struct Node
{
	int data;
	Node *left;
	Node *right;
};

void Preorder(Node *T)
{
	if (T != NULL)
	{
		cout << T->data << "  ";
		Preorder(T->left);
		Preorder(T->right);
	}
}

void Inorder(Node *T)
{
	if (T != NULL)
	{
		Inorder(T->left);
		cout << T->data << "  ";
		Inorder(T->right);
	}
}

void Postorder(Node *T)
{
	if (T != NULL)
	{
		Postorder(T->left);
		Postorder(T->right);
		cout << T->data << "  ";
	}
}

int main()
{
	Node *T;
	T = NULL;

	cout << "\n\nRoot:" << endl;
	Node *A = new Node;
	A->left = NULL;
	cout << "\nA = ";
	cin >> A->data;
	A->right = NULL;

	T = A;

	cout << "\n\nNode on the left:" << endl;
	Node *B = new Node;
	A->left = B;
	B->left = NULL;
	cout << "\nB = ";
	cin >> B->data;
	B->right = NULL;

	cout << "\n\nNode on the right:" << endl;
	Node *C = new Node;
	A->right = C;
	C->left = NULL;
	cout << "\nC = ";
	cin >> C->data;
	C->right = NULL;

	cout << endl << endl;
	cout << "Preorder: \t";
	Preorder(T);

	cout << endl << endl;
	cout << "Inorder: \t";
	Inorder(T);

	cout << endl << endl;
	cout << "Postorder: \t";
	Postorder(T);

	cin.get(); cin.get();
	return 0;
}
