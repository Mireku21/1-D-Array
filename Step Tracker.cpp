#include <iostream>
using namespace std;

int main()
{
	int const size = 5;
	int steps[size];
	int total = 0;

	cout << "Enter the step counts : " << endl;

	for (int index = 0; index < size; index++)
	{
		cin >> steps[index];
	}
	
	cout << "Steps : ";
	for (int index = 0; index < size; index++)
	{
		cout << steps[index] << " ";

		total = total + steps[index];
	}

	cout << endl;
	cout << "Total: " << total;


	return 0;
}
