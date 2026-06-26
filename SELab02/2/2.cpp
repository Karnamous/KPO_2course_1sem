#include <limits>   
#include <cmath>  
#include <cmath>
#include <iostream>    
#include <iomanip>     
#include <climits>     
#include <cfloat>      
#include <cstring>     
#include <Windows.h>
using namespace std;



int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n = 7; //0x07-16 
    short X = 9 + n;//0x10-16
    int Y = 10 + n; //0x11-16 
    long Z = 11 + n; //0x12-16 
    float S = 1.0 + n; //0x41-16

    // 4. Объявление 2 переменных типа bool, и проверка их адресов
    bool varFalse = false; 
    bool varTrue = true; 

   
    // 5. Переменная типа char (латинский символ)
  
    char latinChar = 'o';//006f
    // 6. Переменная типа char (русский символ)
   
    char russianChar = 'о';//00EE
 

    // 7. Переменная типа wchar_t (латинский символ )

    wchar_t wideLatinChar = L'K';//004b 
   
    // 8. Переменная типа wchar_t (русский символ )
    wchar_t wideRussianChar = L'К';//041a
  

    // 9. Объявление двух переменных типа short

    short posX = X;
    short negX = -X;//0xfff0  (в дополнительном коде)





    // 10. Запись шестнадцатеричных значений максимума и минимума short

    short maxShort = 0x7FFF;  // 32767
    short minShort = 0x8000;  // -32768 (в дополнительном коде)



    // 11. Для unsigned short

    unsigned short maxUShort = 0xFFFF;  //65535
    unsigned short minUShort = 0x0000;  //0



    // 12. Объявление двух переменных типа int 
   
    int posY = Y; 
    int negY = -Y;//0xffffffef  (в дополнительном коде)

 
 
    // 13. Максимальное и минимальное значение типа int

    int maxInt = 0x7FFFFFFF;   // 2147483647
    int minInt = 0x80000000;   // -2147483648 (в дополнительном коде)



    // 14. Максимальное и минимальное значение типа unsigned int
 
    unsigned int maxUInt = 0xFFFFFFFF;  // 4294967295
    unsigned int minUInt = 0x00000000;  // 0
 


    // 15. Объявление двух переменных типа long 
    
    long posZ = Z;  
    long negZ = -Z; //0xffffffee  (в дополнительном коде)
   


    // 16. Максимальное и минимальное значение типа long
    long maxLong = 0x7FFFFFFF;  // 2147483647
    long minLong = 0x80000000;  // -2147483648


   
    // 17. Максимальное и минимальное значение типа unsigned long
    unsigned long maxULong = 0xFFFFFFFF;  //4294967295
    unsigned long minULong = 0x00000000;
   

    // 18. Объявление двух переменных типа float
    float posS = S;
    float negS = -S; //0xc1000000  

  


    // 19. Операции, дающие результаты: 1.#INF, -1.#INF, -1.#IND
    volatile float zero = 0.0f;
    float posInf = 1.0f / zero;    // +INF
    float negInf = -1.0f / zero;    // -INF
    float nanVal = 0.0f / zero;    // NaN (Not a Number)

    // 20. Работа с указателями: char, wchar_t, short, int, float, double
    char cVal = 'A';
    wchar_t wcVal = L'Б';
    short sVal = 123;
    int iVal = 456;
    float fVal = 7.89f;
    double dVal = 3.14159;

    char* ptrChar = &cVal;
    wchar_t* ptrWChar = &wcVal;
    short* ptrShort = &sVal;
    int* ptrInt = &iVal;
    float* ptrFloat = &fVal;
    double* ptrDouble = &dVal;


    // Увеличиваем указатели на 3 элемента
    ptrChar += 3;
    ptrWChar += 3;
    ptrShort += 3;
    ptrInt += 3;
    ptrFloat += 3;
    ptrDouble += 3;


    // 21. Указатели на функции

    void exampleFunction();  

    void (*funcPtr)() = exampleFunction;
    funcPtr(); 
  

    return 0;
}


void exampleFunction() {
    cout << "Function done" << endl;
}



