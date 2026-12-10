#pragma once
#include <string>
class Triad
{
protected:
	int first;
	int second;
	int third;

public:
	Triad();
	Triad(int f, int s, int t);
	void Init(int f, int s, int t);

	void setFirst(int f);
	void setSecond(int s);
	void setThird(int t);

	int getFirst() const;
	int getSecond() const;
	int getThird() const;

	void Read();
	void Display() const;
	std::string toStr() const;
	int compare(const Triad& other) const;
};

