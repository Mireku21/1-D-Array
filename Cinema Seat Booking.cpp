#include <iostream>
using namespace std;

int main()
{
	const int size = 5;
		int seat[size];

		cout << "Enter the seats: " << endl;

		for (int index = 0; index < size; index++)
		{
			cin >> seat[index];
		}

		cout << "Enter the new second seat value to be updated: ";
		cin >> seat[1];

		cout << "Updated seats: ";

		for (int index = 0; index < size; index++)
		{
			cout << seat[index] << " ";
		}


	return 0;
}