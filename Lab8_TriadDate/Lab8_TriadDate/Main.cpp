#include <Windows.h>
#include "Triad.h"
#include "Date_triad.h"
#include <iostream>
using namespace std;

// Лабораторна робота №8, Cпадкування С++, виконав Доровских Д.О.
// У всіх завданнях реалізувати функцію, що отримує
// та повертає об'єкти базового класу.
// Продемонструвати принцип підстановки.
// 
// Варіант 10: 
// Створити клас Triad (трійка чисел); визначити метод порівняння тріад.
// Визначити похідний клас Date з полями: рік, місяць і день.
// Визначити повний набір методів порівняння дат.
// 
// Використано поля трійки (Triad) first, second, third
// в якості полів "рік, місяць і день"

Triad processTriad(Triad t)
{
	cout << "Отримано об'єкт базового класу: " << t.toStr() << "\n";
	t.setThird(t.getThird() + 1);
	return t;
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	cout << "Лабораторна робота 8: Cпадкування С++\nКлас трійки (Triad):\n";
	Triad t1(10, 20, 30), t2;
	cout << "Трійка t1 (встановлені значення): ";
	t1.Display();
	cout << "Введення трійки t2:\n";
	t2.Read();
	cout << "Виведення t2: ";
	t2.Display();
	int cmpTriad = t1.compare(t2);
	cout << "Порівняння t1 та t2: " << cmpTriad;
	if (cmpTriad > 0) {
		cout << "\n(t1 > t2)\n";
	}
	else if (cmpTriad < 0) {
		cout << "\n(t1 < t2)\n";
	}
	else {
		cout << "\n(t1 == t2)\n";
	}
	cout << "\nКлас дати (Date):\n";
	Date_triad d1, d2(2000, 12, 10), d3;
	cout << "Дата d1 (значення за замовчуванням): ";
	d1.Display();
	cout << "Дата d2 (встановлені значення): ";
	d2.Display();
	cout << "Введення дати d3:\n";
	d3.Read();
	cout << "Виведення d3: ";
	d3.Display();

	cout << "Набір методів порівняння дат - d1(" << d1.toStr() << ") та d3(" << d3.toStr() <<"):\n";
	cout << boolalpha;
	cout << "isEqual (==):" << d1.isEqual(d3) << "\n";
	cout << "isNotEqual (!=): " << d1.isNotEqual(d3) << "\n";
	cout << "isLess(<): " << d1.isLess(d3) << "\n";
	cout << "isLessOrEqual (<=): " << d1.isLessOrEqual(d3) << "\n";
	cout << "isGreater (>): " << d1.isGreater(d3) << "\n";
	cout << "isGreaterOrEqual (>=): " << d1.isGreaterOrEqual(d3) << "\n";

	cout << "\nПринцип підстановки:\n";
	cout << "Передача об'єкта базового класу Triad (t1):\n";
	Triad res1 = processTriad(t1);
	cout << "Повернутий об'єкт Triad: " << res1.toStr() << "\n\n";
	cout << "Передача об'єкта похідного класу Date_triad (d2) замість базового Triad:\n";
	Triad res2 = processTriad(d2);
	cout << "Повернутий об'єкт Triad: " << res2.toStr() << "\n";

	return 0;
}