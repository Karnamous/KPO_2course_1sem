
#include "stdafx.h"


int main() {
    setlocale(LC_CTYPE, "Rus");

    int choice;
    do {
        printMainMenu();
        choice = getIntInput("Выберите действие: ");

        switch (choice) {
        case 1: handleDateConversion(); break;
        case 2: handleDaysUntilBirthday(); break;
        case 3: handleDayOfYearConversion(); break;
        case 4: handleDateDifference(); break;
        case 5:handleTimeDifference(); break;
        case 0: std::cout << "Выход..." << std::endl; break;
        default: std::cout << "Неверный выбор!" << std::endl;
        }
    } while (choice != 0);

    return 0;
}