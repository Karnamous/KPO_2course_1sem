#include <iostream>
#include "Dictionary.h "
int main() {
    using namespace Dictionary;
    setlocale(LC_CTYPE, "Russian");
    std::cout << "Запуск TEST_DICTIONARY...\n";
    Instance students = create("Студенты", 10);
    Instance teachers = create("Преподаватели", 10);

    for (int i = 1; i <= 7; i++) {
        Entry st, tch;
        st.id = i;
        tch.id = i;
        std::snprintf(st.name, ENTRYNAMEMAXSIZE, "Студент %d", i);
        std::snprintf(tch.name, ENTRYNAMEMAXSIZE, "Преподаватель %d", i);
        addEntry(students, st);
        addEntry(teachers, tch);
    }

    std::cout << "=== Студенты ===" << std::endl;
    print(students);
    std::cout << "\n=== Преподаватели ===" << std::endl;
    print(teachers);

    Entry updatedSt;
    updatedSt.id = 3;
    std::snprintf(updatedSt.name, ENTRYNAMEMAXSIZE, "Обновленный студент 3");
    updEntry(students, 3, updatedSt);
    delEntry(teachers, 2);

    std::cout << "\n=== После изменений ===" << std::endl;
    print(students);
    print(teachers);

    try {
        // Тест 1: Превышена максимальная емкость словаря (THROW01)
        std::cout << "Тест 1: Превышена максимальная емкость словаря...\n";
        try {
            Instance test1 = create("TestDictionary", DICTIONARYMAXSIZE + 1);
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Тест 2: Превышена максимальная длина имени словаря (THROW02)
        std::cout << "Тест 2: Превышена максимальная длина имени словаря...\n";
        try {
            char longName[DICTIONARYNAMEMAXSIZE + 1];
            for (int i = 0; i < DICTIONARYNAMEMAXSIZE; i++) {
                longName[i] = 'A';
            }
            longName[DICTIONARYNAMEMAXSIZE] = '\0';
            Instance test2 = create(longName, 10);
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Тест 3: Словарь переполнен (THROW03)
        std::cout << "Тест 3: Словарь переполнен...\n";
        try {
            Instance test3 = create("TestDictionary", 2);
            Entry e1 = { 100, "Ivanov Ivan" };
            Entry e2 = { 200, "Petrov Petr" };
            Entry e3 = { 300, "Sidorov Alex" };
            addEntry(test3, e1);
            addEntry(test3, e2);
            addEntry(test3, e3);
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Тест 4: Дублируется идентификатор (THROW04)
        std::cout << "Тест 4: Дублируется идентификатор...\n";
        try {
            Instance test4 = create("TestDictionary", 3);
            Entry e1 = { 100, "Ivanov Ivan" };
            addEntry(test4, e1);
            addEntry(test4, e1);
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Тест 5: Запись с таким id не найдена (удаление) (THROW05)
        std::cout << "Тест 5: Запись с таким id не найдена (удаление)...\n";
        try {
            Instance test5 = create("TestDictionary", 3);
            Entry e1 = { 100, "Ivanov Ivan" };
            addEntry(test5, e1);
            delEntry(test5, 999);
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Тест 6: Запись с таким id не найдена (получение) (THROW06)
        std::cout << "Тест 6: Запись с таким id не найдена (получение)...\n";
        try {
            Instance test6 = create("TestDictionary", 3);
            Entry e1 = { 100, "Ivanov Ivan" };
            addEntry(test6, e1);
            getEntry(test6, 999);
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Тест 7: Запись с таким id не найдена (обновление) (THROW07)
        std::cout << "Тест 7: Запись с таким id не найдена (обновление)...\n";
        try {
            Instance test7 = create("TestDictionary", 3);
            Entry e1 = { 100, "Ivanov Ivan" };
            addEntry(test7, e1);
            updEntry(test7, 999, { 999, "Unknown" });
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Тест 8: Дублирование id при обновлении (THROW08)
        std::cout << "Тест 8: Дублирование id при обновлении...\n";
        try {
            Instance test8 = create("TestDictionary", 3);
            Entry e1 = { 100, "Ivanov Ivan" };
            Entry e2 = { 200, "Petrov Petr" };
            addEntry(test8, e1);
            addEntry(test8, e2);
            updEntry(test8, 200, { 100, "DuplicateID" });
        }
        catch (const char* e) {
            std::cerr << e << std::endl;
        }

        // Успешное завершение всех тестов без ошибок
        std::cout << "Все тесты завершены успешно.\n";
    }
    catch (const char* e) {
        std::cerr << "ОШИБКА: " << e << std::endl;
        return 1;
    }

    return 0;
}
