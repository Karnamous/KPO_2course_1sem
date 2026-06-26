#include "stdafx.h"

int main() {
    setlocale(LC_CTYPE, "Rus");

    std::string input;
    int day, month, year, birthDay, birthMonth;

    std::cout << "Введите текущую дату (ДДММГГГГ): ";
    std::cin >> input;
    bool validDateInput = (input.size() == 8 && input.find_first_not_of("0123456789") == std::string::npos);
    if (!validDateInput) {
        std::cout << "Дата введена неправильно." << std::endl;
        return 0;
    }
    day = std::stoi(input.substr(0, 2));
    month = std::stoi(input.substr(2, 2));
    year = std::stoi(input.substr(4, 4));

    bool dateIsValid = isValidDate(day, month, year);
    if (!dateIsValid) {
        std::cout << "Дата введена неправильно." << std::endl;
        return 0;
    }

    std::cout << "Введите день и месяц рождения (ДДММ): ";
    std::cin >> input;
    bool validBirthInput = (input.size() == 4 && input.find_first_not_of("0123456789") == std::string::npos);
    if (!validBirthInput) {
        std::cout << "Дата рождения введена неправильно." << std::endl;
        return 0;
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

    return 0;
}
