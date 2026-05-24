// task5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	string name;
	int mat_marks,inter_marks,ecat_marks;
	float sum;
	cout << "Enter the students name : ";
	cin >> name;
	cout << "\nEnter matriculation marks (out of 1100) : ";
	cin >> mat_marks;
	cout << "\nEnter intermediate marks (out of 550) : ";
	cin >> inter_marks;
	cout << "\nEnter ecat marks (out of 400) : ";
	cin >> ecat_marks;
	sum = mat_marks / 1100.0 * 10 + inter_marks / 550.0 * 40 + ecat_marks / 400.0 * 50;
	cout << "\nAggregate score of " << name << " in UET is : " << sum << endl;

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
