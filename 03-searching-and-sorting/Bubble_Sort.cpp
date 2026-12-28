#include<iostream>  
using namespace std;
int main()
{
	int i, j, temp;
	const int n = 10;
	int a[n] = { 89, 5 , 75, 13 , 12 , 19, 26, 7 , 2, 94 };
	
	cout << "\nGiven Vector:\n";
	cout << "\nA [ " << n << " ] = {";
	for (int i = 0; i < n; i++)
	{
		cout << a[i] << " , ";
	}
	cout << "\b\b}";
	cout << endl;

	for (i = 0; i < n; i++) {
		for (j = i + 1; j < n; j++)
		{
			if (a[j] < a[i]) {
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
	cout << endl << endl ;
	cout << "Sorted Vector:\n";
	cout << "\nA [ " << n << " ] = {";
	for (int i = 0; i < n; i++)
	{
		cout << a[i] << " , ";
	}
	cout << "\b\b}";
	cout << endl;

	cin.get();
	return 0;
}
