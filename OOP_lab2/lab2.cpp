#include <iostream>
#include <windows.h>
#include "Angle.h"
using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Angle d, a1, a2;
	d = d.Init(0, 0); // ініціалізація змінної d
	d.Display();

	cout << "Перший кут:" << endl;
	a1.Read(); // введення першого кута
	cout << "\nДругий кут:" << endl;
	a2.Read(); // введення другого кута

	// виведення кутів
	cout << "\n--- Перший кут ---" << endl;
	a1.Display();
	cout << "\n--- Другий кут ---" << endl;
	a2.Display();

	cout << "\nПорівняння: ";
	cout << a1.toString()<< " " << a1.Comparison(a2) << " " << a2.toString() << endl;
	system ("pause");
	system("ping gmail.com");
}