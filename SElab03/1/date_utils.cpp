#include "stdafx.h"

const std::array<int, 12> DAYS_IN_MONTH = { 31,28,31,30,31,30,31,31,30,31,30,31 };

bool isLeapYear(int year) {
    return (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
}

bool isValidDate(const Date& date) {
    if (date.year < 0 || date.month < 1 || date.month > 12 || date.day < 1)
        return false;

    int maxDay = DAYS_IN_MONTH[date.month - 1];
    if (date.month == 2 && isLeapYear(date.year))
        maxDay = 29;

    return date.day <= maxDay;
}

int dayOfYear(int day, int month, int year) {
    int total = day;
    for (int m = 1; m < month; ++m) {
        total += DAYS_IN_MONTH[m - 1];
        if (m == 2 && isLeapYear(year)) total += 1;
    }
    return total;
}

Date dayToDate(int dayOfYear, int year) {
    Date date{ 1, 1, year };
    std::array<int, 12> days = DAYS_IN_MONTH;

    if (isLeapYear(year)) days[1] = 29;

    for (size_t m = 0; m < days.size() && dayOfYear > days[m]; ++m) {
        dayOfYear -= days[m];
        date.month++;
    }
    date.day = dayOfYear;
    return date;
}

std::string getMonthName(int month) {
    static const std::vector<std::string> MONTH_NAMES = { 
        "Январь", "Февраль", "Март",
        "Апрель", "Май", "Июнь",
        "Июль", "Август", "Сентябрь",
        "Октябрь", "Ноябрь", "Декабрь"
    }; 

    return (month >= 1 && month <= 12) ? MONTH_NAMES[month - 1] : "Неизвестно";
}
int daysBetweenDates(const Date& date1, const Date& date2) {

    int days1 = dayOfYear(date1.day, date1.month, date1.year);
    int days2 = dayOfYear(date2.day, date2.month, date2.year);

    int yearDiff = date2.year - date1.year;
    if (yearDiff != 0) {

        for (int y = date1.year; y < date2.year; ++y) {
            days2 += isLeapYear(y) ? 366 : 365;
        }
    }

    return std::abs(days2 - days1);
}

double handleTimesDifference(const std::string& dateStr, const std::string& format) {
    if (dateStr.empty()) {
        throw std::invalid_argument("Ошибка: пустая строка даты.");
    }

    std::tm tm = {};
    std::istringstream ss(dateStr);
    ss.imbue(std::locale("C"));

    ss >> std::get_time(&tm, format.c_str());
    if (ss.fail()) {
        throw std::runtime_error("Ошибка парсинга даты. Убедитесь, что формат: YYYY-MM-DD HH:MM:SS.");
    }

    std::time_t givenTime = std::mktime(&tm);
    if (givenTime == -1) {
        throw std::runtime_error("Ошибка преобразования времени.");
    }

    std::time_t currentTime = std::time(nullptr);
    if (givenTime > currentTime) {
        throw std::runtime_error("Ошибка: введённое время в будущем.");
    }

    double diffInSeconds = std::difftime(currentTime, givenTime);
    return diffInSeconds / 3600.0; 
}
