// Лабораторная работа № 8. Командная часть
#include <iostream>
#include "Nikitin.h"

using namespace std;

// ===== Главная функция: меню =====
int main() {
	int choice;
	double r, h;
	do {
		cout << "\n=== Программа расчётов. ===\n";
		cout << "1. Объём цилиндра в кубометрах\n";
		cout << "2. Площадь поверности цилиндра в квадратных метрах\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Введите радиус(r) и высоту(h) в метрах: ";
			cin >> r >> h;
			cout << "Объём = " << cylinderVolume(r, h) << "\n";
			break;
		case 2:
			cout << "Введите радиус(r) и высоту(h) в метрах: ";
			cin >> r >> h;
			cout << "Площадь = " << cylinderSurface(r, h) << "\n";
			break;
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);

	return 0;
}

