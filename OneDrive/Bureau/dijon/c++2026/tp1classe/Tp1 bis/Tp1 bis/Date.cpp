#include "Date.h"
Date::Date() : month_(1), day_(1), year_(1900) {}
Date::Date(int month, int day, int year) : month_(month), day_(day), year_(year) {}
int Date::getDay_() {
	return day_;
}
int Date::getMonth_() {
	return month_;
}
int Date::getYear_() {
	return year_;
}
bool Date::isDateValid() {
	if (year_ < 0) {
		return false;
	}
	if (month_ < 1 || month_ > 12) {
		return false;
	}
	int daysInMonth;
	switch (month_) {
	case 1: case 3: case 5: case 7: case 8: case 10: case 12:
		daysInMonth = 31;
		break;
	case 4: case 6: case 9: case 11:
		daysInMonth = 30;
		break;
	case 2:
		if ((year_ % 4 == 0 && year_ % 100 != 0) || (year_ % 400 == 0)) {
			daysInMonth = 29;
		}
		else {
			daysInMonth = 28;
		}
		break;
	default:
		return false;
	}
	if (day_ < 1 || day_ > daysInMonth) {
		return false;
	}
	return true;
}

