#include <iostream>
#include <fstream>
#include <string>
#include <cstring>
#include <cstdint>
#include <sstream>   
#include <iomanip>  
#include <cctype>  

#pragma pack(push, 1)
struct MetaData {
    char type[10];
    uint32_t size;
    char data[20];
};
#pragma pack(pop)

static bool isPrintableChar(unsigned char c) {
    return std::isprint(c) != 0;
}

static std::string asmLiteralFor(unsigned char c) {
    if (isPrintableChar(c) && c != '\'') {
        return std::string("'") + static_cast<char>(c) + "'";
    }
    if (c == '\'') {
        return "''''"; 
    }
    std::ostringstream oss;
    oss << "0"
        << std::hex << std::uppercase
        << std::setw(2) << std::setfill('0')
        << static_cast<int>(c)
        << "h";
    return oss.str();
}

int main() {
    setlocale(LC_ALL, "ru");

    std::ifstream inFile("serialized_data.bin", std::ios::binary);
    if (!inFile) {
        std::cerr << "Ошибка открытия файла для чтения.\n";
        return 1;
    }

    std::ofstream asmFile("deserialized_data.asm");
    if (!asmFile) {
        std::cerr << "Ошибка создания asm-файла.\n";
        return 1;
    }

    asmFile << ".586\n"
        << ".model flat,stdcall\n"
        << "includelib kernel32.lib\n\n"
        << "ExitProcess PROTO : DWORD\n\n"
        << ".stack 4096\n"
        << ".data\n\n";

    MetaData meta{};
    int index = 0;
    while (inFile.read(reinterpret_cast<char*>(&meta), sizeof(meta))) {
        if (std::strcmp(meta.type, "char") != 0 || meta.size != 1) {
            continue;
        }
        unsigned char byte = static_cast<unsigned char>(meta.data[0]);

        asmFile << "; Data type: char, raw=0x"
            << std::hex << std::uppercase << std::setw(2) << std::setfill('0')
            << static_cast<int>(byte) << std::dec << "\n";

        asmFile << "charVar_" << index++ << " DB " << asmLiteralFor(byte) << "\n";
    }

    asmFile << "\n.code\n"
        << "main PROC\n"
        << "    push 0\n"
        << "    CALL ExitProcess\n"
        << "main ENDP\n"
        << "end main\n";

    asmFile.close();
    inFile.close();
    std::cout << "ASM сохранен в deserialized_data.asm\n";
    return 0;
}
