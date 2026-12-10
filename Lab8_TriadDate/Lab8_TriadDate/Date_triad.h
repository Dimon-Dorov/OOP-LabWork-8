#pragma once
#include "Triad.h"
// Похідний клас Date з полями: рік, місяць і день
// Використано поля трійки (Triad) first, second, third
// в якості полів "рік, місяць і день"
class Date_triad: public Triad
{
public:
	Date_triad();
	Date_triad(int y, int m, int d);
	bool Init(int y, int m, int d);

	void Read();
	void Display() const;
	std::string toStr() const;
	int compare(const Date_triad& other) const;
	bool isEqual(const Date_triad& other) const;
	bool isNotEqual(const Date_triad& other) const;
	bool isLess(const Date_triad& other) const;
	bool isLessOrEqual(const Date_triad& other) const;
	bool isGreater(const Date_triad& other) const;
	bool isGreaterOrEqual(const Date_triad& other) const;
};

