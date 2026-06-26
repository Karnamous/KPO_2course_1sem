#include "stdafx.h"
#include "date_Function.h"

int dayOfYear(int day, int month, int year) {
    static const int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    int dayCount = day;
    for (int i = 0; i < month - 1; ++i) {
        dayCount += daysInMonth[i];
    }
    if (month > 2 && isLeapYear(year)) {
        dayCount += 1;
    }
    return dayCount;
}
