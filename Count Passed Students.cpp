#include <iostream>
using namespace std;

void count_pass(int marks[], int size);

int main()
{
	const int size = 5;

	int marks[size] = { 20,50,15,60,10 };

	cout << "How many students passed: ";
	count_pass(marks, size);


	return 0;
}

void count_pass(int marks[], int size)
{
	int count = 0;

	for (int index = 0; index < size; index++)
	{
		if (marks[index] >= 40)
		{
			
			 count = count + 1;
		}
	}
	cout << count;
}