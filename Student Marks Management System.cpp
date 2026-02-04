#include <iostream>
using namespace std;

void enter_marks(int marks[], int student_size);
void student_menu();
void display_marks(int marks[], int student_size);
void total_marks(int marks[], int student_size);
void average_marks(int marks[], int student_size);
void passed_students(int marks[], int student_size);
void highest_mark(int marks[], int student_size);
void exit_message();


int main()
{
	const int size = 5;
	int marks[size];
	int choice;

	enter_marks(marks, size);
	cout << endl;

	do
	{
		student_menu();

		cout << "Enter your choice: ";
		cin >> choice;

		switch (choice)
		{

		case 1:
		{
			display_marks(marks, size);
			break;
		}

		case 2:
		{

			total_marks(marks,size);
			break;
		}

		case 3:
		{
			average_marks(marks, size);
			break;
		}

		case 4:
		{
			passed_students(marks, size);
			break;
		}

		case 5:
		{
			highest_mark(marks, size);
			break;
		}

		case 6:
		{
			exit_message();
			break;
		}

		default:
		{
			cout << "Wrong Input! Try Again!" << endl;
			break;
		}

		}

	} while (choice != 6);
	 


	return 0;
}

void enter_marks(int marks[], int student_size)
{
	cout << "Enter Marks for 5 students:" << endl;

	for (int index = 0; index < student_size; index++)
	{
		cout << "Student " << index + 1 << " mark: ";
		cin >> marks[index];
	}
}

void student_menu()
{
	cout << "========== Student Marks Menu ==========" << endl;
	cout << "1. Display all Marks" << endl;
	cout << "2. Find total marks" << endl;
	cout << "3. Find average marks" << endl;
	cout << "4. Count passed students (pass mark = 40)" << endl;
	cout << "5. Find highest mark" << endl;
	cout << "6. Exit" << endl;
}

void display_marks(int marks[], int student_size)
{
	cout << endl;

	cout << "Marks of all students: ";

	for (int index = 0; index < student_size; index++)
	{
		cout << marks[index] << " ";
	}
	cout << endl;
}

void total_marks(int marks[], int student_size)
{
	cout << endl;
	int total_marks = 0;
	
	for (int index = 0; index < student_size; index++)
	{
		total_marks = total_marks + marks[index];
	}
	cout << "Total marks = " << total_marks;
	

	cout << endl;
}

void average_marks(int marks[], int student_size)
{
	cout << endl;
	int total_marks = 0;

	for (int index = 0; index < student_size; index++)
	{
		total_marks = total_marks + marks[index];
	}

	int average = total_marks / student_size;

	cout << "Average marks = " << average;
	
	cout << endl;
}

void passed_students(int marks[], int student_size)
{
	cout << endl;

	int pass = 0;

	for (int index = 0; index < student_size; index++)
	{
		if (marks[index] >= 40)
		{
			pass = pass + 1;
		}
	}
	cout << "Passed students = " << pass << endl;
}

void highest_mark(int marks[], int student_size)
{
	cout << endl;

	int highest_mark = marks[0];

	for (int index = 1; index < student_size; index++)
	{
		if (marks[index] > highest_mark)
		{
			highest_mark = marks[index];
		}
	}
	cout << "Highest mark = " << highest_mark << endl;
}

void exit_message()
{
	cout << endl;

	cout << "Existing... Goodbye!" << endl;
}