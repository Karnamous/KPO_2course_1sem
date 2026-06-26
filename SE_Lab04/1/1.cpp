#include <iostream>

using namespace std;

typedef unsigned char day;
typedef unsigned char month;
typedef unsigned short year;

struct Date {
    day dd;
    month mm;
    year yyyy;

    bool operator<(const Date& d) const {
        if (yyyy != d.yyyy) return yyyy < d.yyyy;
        if (mm != d.mm) return mm < d.mm;
        return dd < d.dd;
    }

    bool operator>(const Date& d) const {
        return d < *this;
    }

    bool operator==(const Date& d) const {
        return (dd == d.dd && mm == d.mm && yyyy == d.yyyy);
    }
};

int main() {
    setlocale(LC_ALL, "rus");

    Date date1 = { 7,2,1980 };
    Date date2 = { 7,2,1993 };
    Date date3 = { 7,2,1980 };

    if (date1 < date2) cout << "истина" << endl;
    else cout << "ложь" << endl;

    if (date1 > date2) cout << "истина" << endl;
    else cout << "ложь" << endl;

    if (date1 == date2) cout << "истина" << endl;
    else cout << "ложь" << endl;

    if (date1 == date3) cout << "истина" << endl;
    else cout << "ложь" << endl;

    return 0;
}
