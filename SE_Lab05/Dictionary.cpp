#include "Dictionary.h"
#include <cstring>
#include <iostream>
namespace Dictionary
{
    Instance create(const char name[], int capacity)
    {
        if (capacity > DICTIONARYMAXSIZE|| capacity < 0)
        {
            throw THROW01;
        }

        if (std::strlen(name) >= DICTIONARYNAMEMAXSIZE)
        {
            throw THROW02; 
        }

        Instance inst;

        strcpy_s(inst.name, name);

        inst.size = 0;
        inst.capacity = capacity;

        return inst;
    }

    void addEntry(Instance& inst, const Entry& entry)
    {
        if (inst.size >= inst.capacity)
        {
            throw THROW03; 
        }

        for (int i = 0; i < inst.size; ++i)
        {
            if (inst.entries[i].id == entry.id)
            {
                throw THROW04; 
            }
        }

        inst.entries[inst.size] = entry;
        inst.size++;
    }

    void delEntry(Instance& inst, int id)
    {
        for (int i = 0; i < inst.size; ++i)
        {
            if (inst.entries[i].id == id)
            {
                for (int j = i; j < inst.size - 1; ++j)
                {
                    inst.entries[j] = inst.entries[j + 1];
                }


                inst.size--;
                return;
            }
        }

        throw THROW05;
    }

    Entry getEntry(const Instance& inst, int id)
    {
        for (int i = 0; i < inst.size; ++i)
        {
            if (inst.entries[i].id == id)
            {
                return inst.entries[i];
            }
        }
        throw THROW06;
    }

    void updtEntry(Instance& inst, int id, const Entry& newEntry)
    {
        for (int i = 0; i < inst.size; ++i)
        {
            if (inst.entries[i].id == id)
            {
                inst.entries[i] = newEntry;
                return;
            }
        }
        throw THROW07; 
    }

    void deleteInstance(Instance& inst)
    {
        inst.size = 0;
        inst.capacity = 0;
        inst.name[0] = '\0';
    }

    void updEntry(Instance& inst, int oldId, const Entry& newEntry)
    {
        int foundIndex = -1;
        for (int i = 0; i < inst.size; ++i)
        {
            if (inst.entries[i].id == oldId)
            {
                foundIndex = i;
                break;
            }
        }

        if (foundIndex == -1)
        {
            throw THROW06;
        }

        if (oldId != newEntry.id)
        {
            for (int i = 0; i < inst.size; ++i)
            {
                if (inst.entries[i].id == newEntry.id && i != foundIndex)
                {
                    throw THROW08; 
                }
            }
        }
        inst.entries[foundIndex].id = newEntry.id;
        strncpy_s(inst.entries[foundIndex].name, newEntry.name, sizeof(inst.entries[foundIndex].name));
    }

    void print(const Instance& inst)
    {
        std::cout << "Словарь: " << inst.name << std::endl;
        std::cout << "Записи:" << std::endl;
        for (int i = 0; i < inst.size; ++i)
        {
            std::cout << inst.entries[i].id
                << ": " << inst.entries[i].name
                << std::endl;
        }
    }
}
