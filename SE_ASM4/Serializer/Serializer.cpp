#define _CRT_SECURE_NO_WARNINGS
#include <cstring>
#include <iostream>
#include <fstream>
#include <string>
#include <cstring>
#include <cstdint>


#pragma pack(push, 1)
struct MetaData {
    char type[10];     
    uint32_t size;     
    char data[20];   
};
#pragma pack(pop)

static void writeChar(std::ofstream& outFile, char value) {

    MetaData meta{};
    std::memset(&meta, 0, sizeof(meta));
    std::strcpy(meta.type, "char");
    meta.size = 1;
    meta.data[0] = value;
    outFile.write(reinterpret_cast<const char*>(&meta), sizeof(meta));
}

int main() {
    setlocale(LC_ALL, "ru");


    char c1 = 'A';     
    char c2 = '7';        
    char c3 = '\n';      
    char c4 = '\0';      
    char c5 = 0x7F;     
    
    std::ofstream outFile("serialized_data.bin", std::ios::binary);
    if (!outFile) {
        std::cerr << "Ошибка открытия файла для записи.\n";
        return 1;
    }

    writeChar(outFile, c1);
    writeChar(outFile, c2);
    writeChar(outFile, c3);
    writeChar(outFile, c4);
    writeChar(outFile, c5);

    outFile.close();
    std::cout << "Данные сохранены в serialized_data.bin\n";
    return 0;
}
