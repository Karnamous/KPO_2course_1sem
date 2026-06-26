
#include <iostream>
#include "defaultparm.h"

int main() {

    int result1 = DefaultParm::defaultparm(10, 20, 30);


    int result2 = DefaultParm::defaultparm(10, 20, 30, 40, 50);

    std::cout << "Result1: " << result1 << std::endl; 
    std::cout << "Result2: " << result2 << std::endl; 
    return 0;
}