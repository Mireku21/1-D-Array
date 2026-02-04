#include <iostream>
using namespace std;

void check_number(int number[], int size, int search_num);

int main()
{
	int search_num;

	const int size = 5;
	int number[size] = { 4,7,9,12,15 };

	cout << "Enter the number: ";
	cin >> search_num;

	check_number(number, size, search_num);

	return 0;
}

void check_number(int number[], int size, int search_num)
{
	bool flag = false;

	for (int index = 0; index < size; index++)
	{
		

		if (number[index] == search_num)
		{
			flag = true;
		}

	}
	if (flag)
	{
		cout << "Found" << endl;
	}
	else 
	{
		cout << "Not Found" << endl;

	}


}