#include<iostream>
using namespace std;

int main()
{
	int myarray[6] = { 12,3,5,10,8,1 };
	cout << "\nInput:\n";
	for (int i = 0; i < 6; i++)
	{
		cout << myarray[i] << "\t";
	}
	for (int k = 1; k < 6; k++)
	{
		int temp = myarray[k];
		int j = k - 1;
		while (j >= 0 && temp <= myarray[j])
		{
			myarray[j + 1] = myarray[j];
			j = j - 1;
		}
		myarray[j + 1] = temp;
	}
	cout << "\nOutput:\n";
	for (int i = 0; i < 6; i++)
	{
		cout << myarray[i] << "\t";
	}
	cin.get();
	return 0;
	}
