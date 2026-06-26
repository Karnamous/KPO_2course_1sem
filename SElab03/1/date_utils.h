
#pragma once
#include <string>
#include <vector>  

struct Date {
    int day;
    int month;
    int year;
};

bool isLeapYear(int year);
bool isValidDate(const Date& date);
int dayOfYear(int day, int month, int year);
Date dayToDate(int dayOfYear, int year);
std::string getMonthName(int month);
int daysBetweenDates(const Date& date1, const Date& date2);
double handleTimesDifference(const std::string& dateStr, const std::string& format = "%Y-%m-%d %H:%M:%S");
