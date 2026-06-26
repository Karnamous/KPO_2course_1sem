#include <iostream>
#include "Call.h"

int main() {
    int x = 2;
    int sum_cdec = Call::cdec(1, 2, 3);
    int product_cstd = Call::cstd(x, 3, 4);
    int sum_cfst = Call::cfst(1, 2, 3, 4);

   
    return 0;
}