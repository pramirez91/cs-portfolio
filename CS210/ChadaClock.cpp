/* 
 * ChadaClock.cpp
 * Author: Pedro Ramirez
 * Date: 07/12/2026
 * Description: Displays 12-hour and 24-hour clocks and allows user input.
 */

#include <iostream>
#include "Clock.h"
using namespace std;

void getInitialTime(Clock& clock) {
	int hour;
	int minute;
	int second;

	do {
		cout << "Enter hour(0 - 23): ";
		cin >> hour;
	} while (hour < 0 || hour > 23);

	do {
		cout << "Enter minute (0-59): ";
		cin >> minute;
	} while (minute < 0 || minute > 59);

	do {
		cout << "Enter second (0-59): ";
		cin >> second;
	} while (second < 0 || second > 59);

	clock.setTime(hour, minute, second);
}

void displayClocks(const Clock& clock) {
	cout << endl;
	cout << "**************************   **************************" << endl;
	cout << "*     12-Hour Clock      *   *     24-Hour Clock      *" << endl;
	cout << "*      " << clock.get12HourFormat() << "     *   *         "
		 << clock.get24HourFormat() << "        *" << endl;
	cout << "**************************   **************************" << endl;
}

void displayMenu() {
	cout << endl;
	cout << "**************************" << endl;
	cout << "* 1 - Add One Hour       *" << endl;
	cout << "* 2 - Add One Minute     *" << endl;
	cout << "* 3 - Add One Second     *" << endl;
	cout << "* 4 - Exit Program       *" << endl;
	cout << "**************************" << endl;
}

void processUserChoice(Clock& clock, int choice) {
	if (choice == 1) {
		clock.addOneHour();
	}
	else if (choice == 2) {
		clock.addOneMinute();
	}
	else if (choice == 3) {
		clock.addOneSecond();
	}
	else if (choice != 4) {
		cout << "Invalid choice. Please select 1, 2, 3, or 4." << endl;
	}
}

int main() {
	Clock clock;
	int userChoice = 0;

	getInitialTime(clock);

	while (userChoice != 4) {
		displayClocks(clock);
		displayMenu();

		cout << "Enter your choice: ";
		cin >> userChoice;

		processUserChoice(clock, userChoice);
	}

	cout << "Program ended." << endl;

	return 0;
}
