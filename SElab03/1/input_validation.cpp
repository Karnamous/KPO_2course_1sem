#include "stdafx.h"



int getIntInput(const std::string& prompt) {
    std::string input;
    int value;

    while (true) {
        std::cout << prompt;
        std::cin >> input;

        try {
            value = std::stoi(input);
            return value;
        }
        catch (...) {
            std::cout << "Ошибка ввода! Введите целое число." << std::endl;
            std::cin.clear();
            std::cin.ignore(1024, '\n');
        }
    }
}

Date getDateInput(const std::string& prompt) {
    std::string input;
    Date date{ 0,0,0 };

    while (true) {
        std::cout << prompt;
        std::cin >> input;

        if (input.length() != 8 || input.find_first_not_of("0123456789") != std::string::npos) {
            std::cout << "Неверный формат даты! Используйте ДДММГГГГ." << std::endl;
            continue;
        }

        date.day = std::stoi(input.substr(0, 2));
        date.month = std::stoi(input.substr(2, 2));
        date.year = std::stoi(input.substr(4, 4));

        if (isValidDate(date)) break;
        std::cout << "Неверная дата!" << std::endl;
    }
    return date;
}