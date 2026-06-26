#pragma once
#include <cstring>
#include <stdexcept>

// Макросы-константы
#define DICTIONARYMAXSIZE      200    
#define DICTIONARYNAMEMAXSIZE  30      
#define ENTRYNAMEMAXSIZE       50     

// Макросы-сообщения для исключений
#define THROW01 "Ошибка: Превышена максимальная емкость словаря"
#define THROW02 "Ошибка: Превышена максимальная длина имени словаря"
#define THROW03 "Ошибка: Словарь переполнен"
#define THROW04 "Ошибка: Дублируется идентификатор"
#define THROW05 "Ошибка: Запись с таким id не найдена"    
#define THROW06 "Ошибка: Запись с таким id не найдена"   
#define THROW07 "Ошибка: Запись с таким id не найдена"    
#define THROW08 "Ошибка: Дублирование id "   

namespace Dictionary {


    struct Entry {
        int id;
        char name[ENTRYNAMEMAXSIZE];
    };


    struct Instance {
        char name[DICTIONARYNAMEMAXSIZE];
        Entry entries[DICTIONARYMAXSIZE];
        int size;     
        int capacity;  
    };


    Instance create(const char name[], int capacity);
    void addEntry(Instance& inst, const Entry& entry);
    void delEntry(Instance& inst, int id);
    Entry getEntry(const Instance& inst, int id);
    void updtEntry(Instance& inst, int id, const Entry& newEntry);
    void updEntry(Instance& inst, int oldId, const Entry& newEntry);
    void deleteInstance(Instance& inst);
    void print(const Instance& inst);
}
