/*
 * Clock.cpp
 * Author: Pedro Ramirez
 * Date: 07/12/2026
 * Description: Implementation file for the Clock class.
 */

#include "Clock.h"
#include <string>
using namespace std;

Clock::Clock() {
	hour = 0;
	minute = 0;
	second = 0;
}

string Clock::twoDigits(int number) const {
	if (number < 10) {
		return "0" + to_string(number);
	}
	return to_string(number);
}

void Clock::setTime(int h, int m, int s) {
	hour = h;
	minute = m;
	second = s;
}

void Clock::addOneHour() {
	hour = (hour + 1) % 24;
}

void Clock::addOneMinute() {
	minute++;

	if (minute >= 60) {
		minute = 0;
		addOneHour();
	}
}

void Clock::addOneSecond() {
	second++;

	if (second >= 60) {
		second = 0;
		addOneMinute();
	}
}

string Clock::get12HourFormat() const {
	int displayHour = hour % 12;
	string period = "A M";

	if (hour >= 12) {
		period = "P M";
	}

	if (displayHour == 0) {
		displayHour = 12;
	}

	return twoDigits(displayHour) + ":" + twoDigits(minute) + ":" + twoDigits(second) + " " + period;
}

string Clock::get24HourFormat() const {
	return twoDigits(hour) + ":" + twoDigits(minute) + ":" + twoDigits(second);
}
