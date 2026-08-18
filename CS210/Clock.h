/*
 * Clock.h
 * Author: Pedro Ramirez
 * Date: 07/12/2026
 * Description: Header file for the Clock class.
 */

#ifndef CLOCK_H
#define CLOCK_H

#include <string>
using namespace std;

class Clock {
private:
	int hour;
	int minute;
	int second;

	string twoDigits(int number) const;

public:
	Clock();

	void setTime(int h, int m, int s);
	void addOneHour();
	void addOneMinute();
	void addOneSecond();

	string get12HourFormat() const;
	string get24HourFormat() const;
};
#endif
