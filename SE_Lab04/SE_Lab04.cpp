#include <iostream>
#include <string>

using namespace std;

using FullName = string;
using Gender = char;
using Position = string;
using Salary = double;
using Experience = int;
using Address = string;

struct Employee {
    FullName fullName;
    Gender gender;
    Position position;
    Salary salary;
    Experience experience;
    Address address;
};

ostream& operator<<(ostream& os, const Employee& emp) {
    os << "ФИО: " << emp.fullName << "\n"
        << "Пол: " << emp.gender << "\n"
        << "Должность: " << emp.position << "\n"
        << "Зарплата: " << emp.salary << "\n"
        << "Стаж: " << emp.experience << " лет\n"
        << "Адрес: " << emp.address << "\n";
    return os;
}


Employee& operator+=(Employee& emp, Experience years) {
    emp.experience += years;
    return emp;
}


bool operator>(const Employee& a, const Employee& b) {
    return a.salary > b.salary;
}


void operator^(Employee& a, Employee& b) {
    int delta_exp = a.experience - b.experience;
    if (delta_exp > 0) { 
        double required_salary = b.salary + 5000 * delta_exp;
        if (a.salary < required_salary) {
            a.salary = required_salary;
        }
    }
    else if (delta_exp < 0) { 
        delta_exp = -delta_exp;
        double required_salary = a.salary + 5000 * delta_exp;
        if (b.salary < required_salary) {
            b.salary = required_salary;
        }
    }
}

int main() {
    setlocale(LC_ALL, "rus");
    Employee emp1 = {
        "Иванов Иван Иванович",
        'м',
        "Инженер",
        50000.0,
        5,
        "Минск"
    };

    Employee emp2 = {
        "Петрова Мария Сергеевна",
        'ж',
        "Инженер",
        60000.0,
        3,
        "Брест"
    };

    cout << "Исходные данные:\n";
    cout << "Работник 1:\n" << emp1 << endl;
    cout << "Работник 2:\n" << emp2 << endl;

    emp1^ emp2;

    cout << "\nПосле применения надбавки:\n";
    cout << "Работник 1:\n" << emp1 << endl;
    cout << "Работник 2:\n" << emp2 << endl;

    emp1 += 2;
    cout << "\nПосле увеличения стажа работника 1:\n" << emp1 << endl;

    emp1^ emp2;

    cout << "\nПосле повторной надбавки:\n";
    cout << "Работник 1:\n" << emp1 << endl;
    cout << "Работник 2:\n" << emp2 << endl;

    return 0;
}