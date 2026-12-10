#include "Date_triad.h"
#include <iostream>
#include <sstream>
#include <iomanip>
using namespace std;

Date_triad::Date_triad(): Triad(2026, 10, 12){}

Date_triad::Date_triad(int y, int m, int d)
{
    if (!Init(y, m, d)) { Init(2026, 10, 12); }
}

bool Date_triad::Init(int y, int m, int d)
{
    if (y > 0 && m >= 1 && m <= 12 && d >= 1 && d <= 31) {
        first = y;
        second = m;
        third = d;
        return true;
    }
    cout << "Некоректно введена дата!\n";
    return false;
}

void Date_triad::Read()
{
    int y, m, d;
    do {
        cout << "Введіть дату (рік, місяць і день):";
        cin >> y >> m >> d;
    } while (!Init(y, m, d));
}

void Date_triad::Display() const
{
    cout << toStr() << "\n";
}

std::string Date_triad::toStr() const
{
    stringstream ss;
    ss << setfill('0') << setw(4) << first << "."
        << setfill('0') << setw(2) << second << "."
        << setfill('0') << setw(2) << third;
    return ss.str();
}

// Наібр методів порівняння дат
int Date_triad::compare(const Date_triad& other) const
{
    return Triad::compare(other);
}

bool Date_triad::isEqual(const Date_triad& other) const
{
    return compare(other) == 0;
}

bool Date_triad::isNotEqual(const Date_triad& other) const
{
    return compare(other) != 0;
}

bool Date_triad::isLess(const Date_triad& other) const
{
    return compare(other) == -1;
}

bool Date_triad::isLessOrEqual(const Date_triad& other) const
{
    return compare(other) <= 0;
}

bool Date_triad::isGreater(const Date_triad& other) const
{
    return compare(other) == 1;
}

bool Date_triad::isGreaterOrEqual(const Date_triad& other) const
{
    return compare(other) >= 0;
}
