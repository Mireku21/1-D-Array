#include <iostream>
using namespace std;

int main()
{
	const int size = 5;
	int fuel_cost[size];

	for (int index = 0; index < size; index++)
	{
		cin >> fuel_cost[index];

	}

	cout << "Costs: ";

	for (int index = 0; index < size; index++)
	{

		cout<< fuel_cost[index]<<" ";

	}

	int max_value = fuel_cost[0];

	for (int index = 1; index < size; index++)
	{
		if (max_value < fuel_cost[index])
		{
			max_value = fuel_cost[index];
		}
		else
		{
			cout << endl;
			cout << "Highest cost: " << max_value;
		}
	}



	return 0;
}