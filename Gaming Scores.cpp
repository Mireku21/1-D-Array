#include <iostream>
using namespace std;

int main()
{
	int const size = 5;
	int score[size];

	cout << "Enter Scores (5 Rounds): " << endl;

	for (int index = 0; index < size; index++)
	{
		cin >> score[index];
	
	}
	
	cout << " Your scores are: ";
	for (int index = 0; index < size; index++)
	{
		cout << score[index] << " ";
	}
}