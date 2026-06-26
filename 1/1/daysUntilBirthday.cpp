#include "stdafx.h"
#include "birthday_Function.h"
#include "date_Function.h"

int nextLeapYear(int year) {
    int remainder = year % 4;
    if (remainder) year += (4 - remainder);
    while ((year % 100 == 0 && year % 400 != 0)) {
        year += 4;
    }
    return year;
}

int daysUntilBirthday(int currentDay, int currentMonth, int currentYear, int birthDay, int birthMonth, bool leapYear) {
    int currentDayOfYear = dayOfYear(currentDay, currentMonth, currentYear);
    int birthdayDayOfYear = dayOfYear(birthDay, birthMonth, currentYear);
    bool isFeb29 = (birthMonth == 2 && birthDay == 29);

    if (isFeb29 && !leapYear) {
        int nextLeap = nextLeapYear(currentYear);  
        int daysToNextLeapYear = 0;

        for (int y = currentYear; y < nextLeap; y++) {
            bool yLeap = isLeapYear(y);
            int daysInYear = 0;
            if (yLeap) {
                daysInYear = 366;
            }
            else {
                daysInYear = 365;
            }
            daysToNextLeapYear += daysInYear;
        }

        return daysToNextLeapYear + 59;
    }
    int totalDaysInYear = 0;
    if (leapYear) {
        totalDaysInYear = 366;
    }
    else {
        totalDaysInYear = 365;
    }
    int result = 0;
    if (currentDayOfYear <= birthdayDayOfYear) {
        result = birthdayDayOfYear - currentDayOfYear;
    }
    else {
        result = totalDaysInYear - currentDayOfYear + birthdayDayOfYear;
    }
    return result;
}


