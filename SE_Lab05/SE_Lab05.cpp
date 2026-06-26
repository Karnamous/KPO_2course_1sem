#include "stdafx.h"
#include "Dictionary.h"
#include <iostream>
#include <cstdio>
#include <cstring>

using namespace Dictionary;

#if defined(TEST_CREATE_01) + defined(TEST_CREATE_02) + defined(TEST_ADDENTRY_03) + \
    defined(TEST_ADDENTRY_04) + defined(TEST_GETENTRY_05) + defined(TEST_GETENTRY_06) + \
    defined(TEST_UPDENTRY_07) + defined(TEST_UPDENTRY_08) + defined(TEST_DICTIONARY) > 1
#error "Разрешена активация только одного макроса!"
#endif

int main() {
    setlocale(LC_CTYPE, "Russian");

    try {
#ifdef TEST_CREATE_01
        std::cout << "Запуск TEST_CREATE_01...\n";
        Instance inst = create("ValidName", DICTIONARYNAMEMAXSIZE+1);
        std::cout << "TEST_CREATE_01 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_CREATE_02
        std::cout << "Запуск TEST_CREATE_02...\n";
        char longName[DICTIONARYNAMEMAXSIZE + 1];
        for (int i = 0; i < DICTIONARYNAMEMAXSIZE; i++) {
            longName[i] = 'A';
        }
        longName[DICTIONARYNAMEMAXSIZE] = '\0';
        Instance inst = create(longName, 10);
        std::cout << "TEST_CREATE_02 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_ADDENTRY_03
        std::cout << "Запуск TEST_ADDENTRY_03...\n";
        Instance inst = create("TestDict", 1);
        Entry entry;
        entry.id = 1;
        std::strcpy(entry.name, "Entry1");
        addEntry(inst, entry);

        Entry entry2;
        entry2.id = 2;
        std::strcpy(entry2.name, "Entry2");
        addEntry(inst, entry2);
        std::cout << "TEST_ADDENTRY_03 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_ADDENTRY_04
        std::cout << "Запуск TEST_ADDENTRY_04...\n";
        Instance inst = create("TestDict", 5);
        Entry entry;
        entry.id = 1;
        std::strcpy(entry.name, "Entry1");
        addEntry(inst, entry);

        Entry duplicate;
        duplicate.id = 1;
        std::strcpy(duplicate.name, "Duplicate");
        addEntry(inst, duplicate);
        std::cout << "TEST_ADDENTRY_04 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_GETENTRY_05
        std::cout << "Запуск TEST_GETENTRY_05...\n";
        Instance inst = create("TestDict", 5);
        Entry entry;
        entry.id = 1;
        std::strcpy(entry.name, "Entry1");
        addEntry(inst, entry);

        Entry res = getEntry(inst, 2);
        std::cout << "TEST_GETENTRY_05 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_GETENTRY_06
        std::cout << "Запуск TEST_GETENTRY_06...\n";
        Instance inst = create("TestDict", 5);
        Entry entry;
        entry.id = 1;
        std::strcpy(entry.name, "Entry1");
        addEntry(inst, entry);

        getEntry(inst, 2);
        std::cout << "TEST_GETENTRY_06 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_UPDENTRY_07
        std::cout << "Запуск TEST_UPDENTRY_07...\n";
        Instance inst = create("TestDict", 5);
        Entry entry;
        entry.id = 1;
        std::strcpy(entry.name, "Entry1");
        addEntry(inst, entry);

        Entry newEntry;
        newEntry.id = 1;
        std::strcpy(newEntry.name, "UpdatedEntry");
        updtEntry(inst, 2, newEntry);
        std::cout << "TEST_UPDENTRY_07 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_UPDENTRY_08
        std::cout << "Запуск TEST_UPDENTRY_08...\n";
        Instance inst = create("TestDict", 5);
        Entry entry1, entry2;
        entry1.id = 1;
        std::strcpy(entry1.name, "Entry1");
        entry2.id = 2;
        std::strcpy(entry2.name, "Entry2");
        addEntry(inst, entry1);
        addEntry(inst, entry2);

        Entry newEntry;
        newEntry.id = 2;
        std::strcpy(newEntry.name, "UpdatedEntry1");
        updEntry(inst, 1, newEntry);
        std::cout << "TEST_UPDENTRY_08 FAILED: Exception not thrown" << std::endl;
#endif

#ifdef TEST_DICTIONARY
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
#endif
    }
    catch (const char* e) { 
        std::cerr << "Ошибка: " << e << std::endl;
    }

    return 0;
}
