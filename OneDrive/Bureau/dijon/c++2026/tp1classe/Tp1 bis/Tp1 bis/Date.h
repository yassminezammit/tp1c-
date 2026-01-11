#pragma once
class Date {
private:
	int month_;
	int day_;
	int year_;
public:
	Date();
	Date(int month, int day, int year);
	int getDay_();
	int getMonth_();
	int getYear_();
	bool isDateValid();




};

