#include "stdafx.h"
using namespace std;


void printMainMenu() {
    std::cout << "\nГлавное меню:\n"
        << "1. Получение названия месяца из даты\n"
        << "2. Расчет дней до дня рождения\n"
        << "3. Конвертация дня года в праздник\n"
        << "4. Разница между двумя датами в днях\n"
        << "5. Разница между двумя датами в часах\n"
        << "0. Выход\n";
} 

void handleDateConversion() {
    Date date = getDateInput("Введите дату (ДДММГГГГ): ");
    std::cout << "Месяц: " << getMonthName(date.month)
        << " (номер " << date.month << ")" << std::endl;
}

void handleDaysUntilBirthday() {
    std::string input;
    int day, month, year, birthDay, birthMonth;

    std::cout << "Введите текущую дату (ДДММГГГГ): ";
    std::cin >> input;
    bool validDateInput = (input.size() == 8 && input.find_first_not_of("0123456789") == std::string::npos);
    if (!validDateInput) {
        std::cout << "Дата введена неправильно." << std::endl;
        return ;
    }
    day = std::stoi(input.substr(0, 2));
    month = std::stoi(input.substr(2, 2));
    year = std::stoi(input.substr(4, 4));

    bool dateIsValid = isValidDate(day, month, year);
    if (!dateIsValid) {
        std::cout << "Дата введена неправильно." << std::endl;
        return ;
    }

    std::cout << "Введите день и месяц рождения (ДДММ): ";
    std::cin >> input;
    bool validBirthInput = (input.size() == 4 && input.find_first_not_of("0123456789") == std::string::npos);
    if (!validBirthInput) {
        std::cout << "Дата рождения введена неправильно." << std::endl;
        return ;
    }
    birthDay = std::stoi(input.substr(0, 2));
    birthMonth = std::stoi(input.substr(2, 2));

    bool currentYearLeap = isLeapYear(year);
    int daysToBirthday = daysUntilBirthday(day, month, year, birthDay, birthMonth, currentYearLeap);

    std::cout << year << " год ";
    if (currentYearLeap)
        std::cout << "является високосным." << std::endl;
    else
        std::cout << "не является високосным." << std::endl;

    std::cout << "До ближайшего дня рождения осталось " << daysToBirthday << " дней." << std::endl;

    return ;
}
string convertDayOfYearToDate(int d, bool leap) {
    int monthDays[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    const string months[12] = { "января", "февраля", "марта", "апреля", "мая",
                               "июня", "июля", "августа", "сентября", "октября", "ноября", "декабря" };
    if (leap) {
        monthDays[1] = 29;
    }
    int month = 0;
    while (month < 12 && d > monthDays[month]) {
        d -= monthDays[month];
        month++;
    }
    return to_string(d) + " " + months[month];
}
int calculateDayOfYear(int day, int month, bool leap) {
    int monthDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    if (leap)
        monthDays[1] = 29;
    int dayOfYear = 0;
    for (int i = 0; i < month - 1; i++) {
        dayOfYear += monthDays[i];
    }
    dayOfYear += day;
    return dayOfYear;
}
void handleDayOfYearConversion() {
    int year = getIntInput("Введите год: ");
    int day = getIntInput("Введите день года: ");
    bool currentYearLeap = isLeapYear(year);
    if (day < 1 || day >(currentYearLeap ? 366 : 365)) {
        std::cout << "Неверный день года!" << std::endl;
        return;
    }
    switch (day) {
    case 1: {
        cout << "Новый год (" << convertDayOfYearToDate(1, currentYearLeap) << ")" << endl;
        break;
    }
    case 7: {
        cout << "Православное Рождество (" << convertDayOfYearToDate(7, currentYearLeap) << ")" << endl;
        break;
    }
    case 256: {
        cout << "День программиста (" << convertDayOfYearToDate(256, currentYearLeap) << ")" << endl;
        break;
    }
    case 122: {
        if (currentYearLeap) {
            cout << "Праздник труда (" << convertDayOfYearToDate(122, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 121: {
        if (!currentYearLeap) {
            cout << "Праздник труда (" << convertDayOfYearToDate(121, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 129: {
        if (!currentYearLeap) {
            cout << "День Победы (" << convertDayOfYearToDate(129, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 130: {
        if (currentYearLeap) {
            cout << "День Победы (" << convertDayOfYearToDate(130, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 185: {
        if (currentYearLeap) {
            cout << "День Независимости РБ (" << convertDayOfYearToDate(185, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 184: {
        if (!currentYearLeap) {
            cout << "День Независимости РБ (" << convertDayOfYearToDate(184, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 311: {
        if (!currentYearLeap) {
            cout << "День Октябрьской революции (" << convertDayOfYearToDate(311, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 312: {
        if (currentYearLeap) {
            cout << "День Октябрьской революции (" << convertDayOfYearToDate(312, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 359: {
        if (!currentYearLeap) {
            cout << "Католическое Рождество (" << convertDayOfYearToDate(359, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    case 360: {
        if (currentYearLeap) {
            cout << "Католическое Рождество (" << convertDayOfYearToDate(360, currentYearLeap) << ")" << endl;
        }
        else {
            cout << "Обычный день" << endl;
        }
        break;
    }
    default: {
        cout << "В этот день нет праздника" << endl;
        break;
    }
    }
}

void handleDateDifference() {
    std::cout << "Первая дата:\n";
    Date date1 = getDateInput("Введите дату (ДДММГГГГ): ");

    std::cout << "Вторая дата:\n";
    Date date2 = getDateInput("Введите дату (ДДММГГГГ): ");

    int diff = daysBetweenDates(date1, date2);
    std::cout << "Разница в днях: " << abs(diff) << std::endl;
}
void handleTimeDifference() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

    std::string dateInput;
    std::cout << "Введите дату (формат DDMMYYYY HH:MM:SS): ";
    std::getline(std::cin, dateInput);

    try {
        double hoursDiff = handleTimesDifference(dateInput, "%d%m%Y %H:%M:%S");
        std::cout << "Разница во времени: " << hoursDiff << " часов." << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    return;
}