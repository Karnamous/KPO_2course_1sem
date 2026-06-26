#include <algorithm>
#include <iostream>
#include <vector>
int main() {
        setlocale(LC_ALL, "Russian");
        std::vector<int> v{ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };


        int target1 = 3;
        int num_items1 = std::count(v.begin(), v.end(), target1);
        std::cout << "Число: " << target1 << ", количество: " << num_items1 << '\n';


        int num_items3 = std::count_if(v.begin(), v.end(), [](int i) { return i % 3 == 0; }); 
        std::cout << "Количество элементов, кратных 3: " << num_items3 << '\n';

        std::cout << "\nЛямбда, захват переменных:\n";

        for (auto i : v) {
            [i]() { if (i % 3 == 0) std::cout << i << " "; }();
        }

        std::cout << "\n\nЛямбда с параметрами:\n";
  
        for (auto i : v) {
            [](auto i) { if (i % 3 == 0) std::cout << i << " "; }(i); 
        }

        std::cout << "\n\nЛямбда без параметров:\n";

        for (auto i : v) {
            [i] { if (i % 3 == 0) std::cout << i << " "; }();
        }
    //1 задание положительное ли число
    auto isPositive = [](int x) { return x > 0; };
    std::cout << isPositive(5) << std::endl;   // 1 (true)
    std::cout << isPositive(-3) << std::endl;  // 0 (false)
    //2 задание разработать шаблонную лямбда - функцию для типов char, int, float
    auto check = [](auto value) {
        if constexpr (std::is_same_v<decltype(value), char>) {
            return (value >= 1 && value <= 127);
        }
        else {
            return (value > 0);
        }
        };

    std::cout << check('A') << std::endl;  // 1 (true)
    std::cout << check(-128.5f) << std::endl;   // 0 (false)
    //3 задание лямбда-функцию, которая принимает две строки и возвращает  конкатенацию
    auto concat = [](const std::string& a, const std::string& b) { return a + b; };
    std::cout << concat("Hello000 ", "World9999") << std::endl; 
}