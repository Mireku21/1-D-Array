#include <iostream>
using namespace std;

int main()
{
	const int size = 5;

	int sensor_readings[size];

	cout << "Enter your 5 sensor readings : " << endl;

	for (int index = 0; index < size; index++)
	{
		
		cin >> sensor_readings[index];

	}

	int first_reading = sensor_readings[0];
	int last_reading = sensor_readings[4];

	cout << endl;
	cout << " Your readings are: " << endl;
	cout << first_reading << endl;
	cout << sensor_readings[1] << endl;
	cout << sensor_readings[2] << endl;
	cout << sensor_readings[3] << endl;
	cout << last_reading << endl;

	return 0;
}