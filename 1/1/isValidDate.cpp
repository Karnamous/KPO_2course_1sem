#include "stdafx.h"
#include "date_Function.h"

bool isValidDate(int day, int month, int year) {
    if (year < 0 || month < 1 || month > 12 || day < 1)
        return false;

    static const int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    int maxDay = daysInMonth[month - 1];

    bool leap = isLeapYear(year);  
    if (month == 2 && leap) {
        maxDay = 29;
    }

    return day <= maxDay;
}
