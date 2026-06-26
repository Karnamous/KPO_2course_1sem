#pragma once
#include <cstdarg>
#include <climits>
#include <cfloat>

namespace Varparm {
    int ivarparm(int count, ...);
    int svarparm(short count, ...);
    double fvarparm(float first, ...); // Первый параметр обязателен
    double dvarparm(double first, ...); // Первый параметр обязателен
}