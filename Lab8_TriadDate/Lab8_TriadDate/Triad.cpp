#include "Triad.h"
#include <iostream>
#include <sstream>
using namespace std;

Triad::Triad(): first(0), second(0), third(0){}

Triad::Triad(int f, int s, int t)
{
	Init(f, s, t);
}

void Triad::Init(int f, int s, int t)
{
	first = f;
	second = s;
	third = t;
}

void Triad::setFirst(int f)
{
	first = f;
}

void Triad::setSecond(int s)
{
	second = s;
}

void Triad::setThird(int t)
{
	third = t;
}

int Triad::getFirst() const
{
	return first;
}

int Triad::getSecond() const
{
	return second;
}

int Triad::getThird() const
{
	return third;
}

void Triad::Read()
{
	cout << "Введіть трійку чисел (first, second, third):";
	cin >> first >> second >> third;
}

void Triad::Display() const
{
	cout << toStr() << "\n";
}

std::string Triad::toStr() const
{
	stringstream ss;
	ss << "(" << first << ", " << second << ", " << third << ")";
	return ss.str();
}

// Порівнянння тріад
int Triad::compare(const Triad& other) const
{
	if (first != other.first) {
		if (first > other.first) return 1;
		return -1;
	}
	if (second != other.second) {
		if (second > other.second) return 1;
		return -1;
	}
	if (third != other.third) {
		if (third > other.third) return 1;
		return -1;
	}
	return 0;
}
