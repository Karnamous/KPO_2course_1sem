#include <iostream>
#include "Varparm.h"

int main() {

    std::cout << "ivarparm: " << Varparm::ivarparm(3, 2, 4, 5) << std::endl;


    std::cout << "svarparm: " << Varparm::svarparm(3, 5, 20, 3) << std::endl;


    std::cout << "fvarparm: " << Varparm::fvarparm(1.5f, 2.5f, FLT_MAX) << std::endl;


    std::cout << "dvarparm: " << Varparm::dvarparm(1.5, 2.5,3.5, DBL_MAX) << std::endl;
    return 0;
}