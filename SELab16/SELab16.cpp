#include <iostream>
#include "FST.h"

using namespace std;

void executeAndPrint(FST::FST& fst) {
    std::cout << "Проверяем цепочку: '" << fst.string << "'" << std::endl;

    if (FST::execute(fst)) {
        std::cout << "Цепочка распознана." << std::endl;
    }
    else {
        std::cout << "Цепочка не распознана." << std::endl;
        if (fst.position >= 0 && fst.position < strlen(fst.string)) {
            std::cout << "Ошибка на символе :" << fst.position + 1
                << " ('" << fst.string[fst.position] << "')" << std::endl;
        }
        if (fst.position == strlen(fst.string)) {
            std::cout << "Ошибка: неожиданный конец строки" << std::endl;
        }
    }
    std::cout << std::endl;
}

int main() {
    setlocale(LC_ALL, "rus");

    FST::NODE nodes[] = {

        FST::NODE(1, FST::RELATION('p', 1)),


        FST::NODE(1, FST::RELATION(' ', 2)),

        FST::NODE(4,
            FST::RELATION(' ', 2),   
            FST::RELATION('a', 3),  
            FST::RELATION('s', 5),  
            FST::RELATION('e', 9)), 

            FST::NODE(1, FST::RELATION('(', 4)),

            FST::NODE(1, FST::RELATION(')', 8)), 

            FST::NODE(1, FST::RELATION('(', 6)),
            FST::NODE(1, FST::RELATION('x', 7)),
            FST::NODE(2,
                FST::RELATION('x', 7),   
                FST::RELATION(')', 8)),  

                FST::NODE(1, FST::RELATION(';', 2)), 
                FST::NODE()
    };

    cout << "Автомат для регулярного выражения: p +((a()|s(x+));)* +e" << endl;

    FST::FST fst1("p e", 10, nodes);
    executeAndPrint(fst1);

    FST::FST fst2("p a(); ea", 10, nodes);
    executeAndPrint(fst2);

    FST::FST fst3("p s(x); e", 10, nodes);
    executeAndPrint(fst3);

    FST::FST fst4("p a();s(x); e", 10, nodes);
    executeAndPrint(fst4);

    FST::FST fst5("p s(xx);a();s(x);  e", 10, nodes);
    executeAndPrint(fst5);

    FST::FST fst6("p   a();  s(x);   e", 10, nodes);
    executeAndPrint(fst6);

    FST::FST fst7("p s(x);a();s(xx);a(); e", 10, nodes);
    executeAndPrint(fst7);


    FST::FST fst8("p   a(x);  s(x);   e", 10, nodes);
    executeAndPrint(fst8);


    FST::FST fst9("   a();  s(x);   e", 10, nodes);
    executeAndPrint(fst9);

    return 0;
}