#include <iostream>
using namespace std;

int main()
{
	const int size = 5;
	int battery_readings[size];

	int low_readings = 0;

	cout << "Battery Inputs: " << endl;

	for (int index = 0; index < size; index++)
	{
		cin >> battery_readings[index];

	}

	cout << "Battery: ";

	for (int index = 0; index < size; index++)
	{
		cout << battery_readings[index] << " ";

		if (battery_readings[index] < 20)
		{
			low_readings = low_readings + 1;
		}

	}
	cout << endl;
	cout << "Low readings (<20%): " << low_readings;


	



	return 0;
}