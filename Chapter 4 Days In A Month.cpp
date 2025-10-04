/* Program File Name: Chapter4. Days In A Month
Programmer: Autayshia Jones-Meekins
Date: 10/04/2025
Requirements: 
Write a program that asks the user to enter the month
(letting the user enter an integer in a range of 1 through 12)
and the year. The program should then display the number of days
in that month. Use the following criteria to identify leap years:

1. Determine whether the year is divisible by 100. If it is, then it is
a leap year if and only if it is divisible by 400. For example, 2000 is 
a leap year but 2100 is not.
2. If the year is not divisible by 100, then it is a leap year if and only
if it is divisible by 4. For example, 2008 is a leap year but 2009 is not.

Example output of the program:

Enter a month (1-12): [enter] 
Enter a year: [enter]
Results: [number of days]
*/

#include <iostream>
using namespace std;

int main()
{
	int chosenmonth, chosenyear, numberofdays;

// Ask user to input chosen month and year
	cout << "Enter a month (1-12): ";
	cin >> chosenmonth;
	cout << "Enter a year: ";
	cin >> chosenyear;

// Determine if chosen data is a leap year
	bool isaleapyear;
	if (chosenyear % 100 == 0) { isaleapyear = (chosenyear % 400 == 0); }
	else { isaleapyear = (chosenyear % 4 == 0); }

// Determine number of days in chosen month
	switch (chosenmonth)
	{
	case 1: // January
	case 3: // March
	case 5: // May
	case 7: // July
	case 8: // August
	case 10: // October
	case 12: // December
		numberofdays = 31;
		break;
	case 4: // April
	case 6: // June
	case 9: // September
	case 11: // November
		numberofdays = 30;
		break;
	case 2: // February
		if (isaleapyear)
			numberofdays = 29;
		else
			numberofdays = 28;
		break;
	default:
		cout << "Invalid month. Please enter a value between 1 and 12." << endl;

	return 1;
	}

// Display results
	cout << "Number of days: " << numberofdays << endl;

	return 0;
}
