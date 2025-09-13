#pragma once
#include <string>
class Angle
{
private:
	int first; // градуси
	float second; // хвилини
	float increment; // збільшення
	float decrement; // зменшення
public:
	Angle Init(int d, float m);
	void Read(); // введення
	void Display() const; // виведення
	float Radians()const; // радіани
	float Angle_()const; // кут
	float Diapason()const; // діапазон 0-360
	float Increment()const; // збільшення
	float Decrement()const; // зменшення
	float Sin()const; // синус
	char Comparison(const Angle& other); // порівняння
	std::string toString() const; // рядкове представлення

};
