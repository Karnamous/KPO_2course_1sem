#include "Varparm.h"

namespace Varparm {

    int ivarparm(int count, ...) {
        int* ptr = (int*)&count + 1; 
        int product = 1;
        for (int i = 0; i < count; ++i) {
            product *= *(ptr + i);
        }
        return product;
    }

    int svarparm(short count, ...) {
        int* ptr = (int*)&count + 1;
        int maxVal = *ptr;
        for (int i = 1; i < count; ++i) {
            int val = *(ptr + i);
            if (val > maxVal) maxVal = val;
        }
        return maxVal;
    }

    double fvarparm(float first, ...) {
        double sum = 0.0;
        double* p = reinterpret_cast<double*>(&first + 1); 
        sum += static_cast<double>(first); 
        int k = 0;
        while (p[k] != static_cast<double>(FLT_MAX)) {
            sum += p[k];
            k++;
        }

        return sum;
    }

    double dvarparm(double first, ...) {
        double sum = first;
        double* ptr = (double*)( & first + 1);
        while (*ptr != DBL_MAX) {
            sum += *ptr;
            ++ptr;
        }
        return sum;
    }

}
