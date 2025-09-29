// 9-29 Practice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int keepgoing = 1;
	while (keepgoing == 1)
	{ 
	cout << "1. Addition\n";
	cout << "2. Subtraction\n";
	cout << "3. Multiplication\n";
	cout << "4. Division\n";
	cout << "5. Exit the program\n";
	int choice;
	cin >> choice;

	switch (choice)
	{
	case 1:cout << "We are doing addition";
		break;
	case 2: cout << "We are doing subtraction";
		break;
	case 3: cout << "We are doing multiplication";
		break;
	case 4: cout << "We are doing division";
		break;
	case 5: cout << "Goodbye";
		break;
	default: cout << "Please enter a valid choice";
	}

char grade;
cout << "Please enter a grade: ";
cin >> grade;

switch (grade)
{
case 'A':

case 'B': 
	
case 'C':
	
case 'D': cout << "You passed!";
	break;
case 'F': cout << "You failed";
	break;
default: cout << "Please enter a valid choice";
}

}


