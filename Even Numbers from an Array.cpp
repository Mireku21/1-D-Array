#include <iostream>
using namespace std;

void print_even(int marks[], int size);

int main()
{
	const int size = 5;
	int marks[size] = { 10,20,35,40,55 };

	print_even(marks, 5);

	return 0;
}

void print_even(int marks[], int size)
{
	for (int index = 0; index < size; index++)
	{
		if (marks[index] % 2 == 0)
		{
			cout << marks[index] << " ";
		}

	}
}