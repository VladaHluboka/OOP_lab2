#include "Angle.h"
#include <iostream>
#include <cmath>
#include <sstream>
using namespace std;

Angle Angle::Init(int d, float m)
{
	Angle tmp; // створення тимчасової змінної
	tmp.first = d; // ініціалізація поля first
	tmp.second = m; // ініціалізація поля second
	tmp.increment = 0; // ініціалізація збільшення
	tmp.decrement = 0; // ініціалізація зменшення
    return tmp;
}

void Angle::Read()
{
	cout << "Градуси: ";
	cin >> first; // введення градусів
	cout << "Хвилини: ";
	cin >> second; // введення хвилин
	cout << "Збільшення: ";
	cin >> increment; // введення збільшення
	cout << "Зменшенення: ";
	cin >> decrement; // введення зменшення
}

void Angle::Display()const
{
	cout << "Кут: " << first << " degrees " << second << " minutes" << endl;
	cout << "Радіан кута: " << Radians() << endl;
	cout << "Градус кута: " << Angle_() << endl;
	cout << "Діапазон 0-360: " << Diapason() << endl;
	cout << "Збільшення: " << Increment() << endl;
	cout << "Зменшення: " << Decrement() << endl;
	cout << "Sin: " << Sin() << endl;
}

float Angle::Radians()const
{
	return ((first + second / 60) * 3.14) / 180; // формула переведення градусів у радіани
}

float Angle::Angle_()const
{
	return first + second / 60; // формула переведення хвилин у градуси
}


float Angle::Diapason()const
{
	if (Angle_() >  360)
		return Angle_() - 360;
	else if (Angle_() < 0)
		return Angle_() + 360;
	return Angle_();
}

float Angle::Increment()const
{
	return Diapason() + increment; // збільшення кута
}

float Angle::Decrement()const
{
	return Diapason() - decrement; // зменшення кута
}

float Angle::Sin()const
{
	return sin(Radians()); // синус кута
}

char Angle::Comparison(const Angle& other) // порівняння
{
	float a1 = Diapason();
	float a2 = other.Diapason();

	if (a1 > a2) 
		return '>';
	else if (a1 < a2) 
		return '<';
	else return '=';
}

string Angle::toString() const // рядкове представлення
{
	ostringstream out;
	out << Angle_(); 
	return out.str();
}


