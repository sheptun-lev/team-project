// Лабораторная работа № 8. Командная часть
#include <iostream>
#include <cmath>
#include "vinnikov.h"
#include "nikitin.h"

using namespace std;

// ===== Главная функция: меню =====
int main() {
		int choice;
	do {
		cout << "\n=== Программа расчётов. ===\n";
		cout << "1. Объём цилиндра в кубометрах\n";
		cout << "2. Площадь поверности цилиндра в квадратных метрах\n";
		cout << "5. Площадь прямоугольника\n";
		cout << "6. Периметр прямоугольника\n";
		cout << "7. Диагональ прямоугольника\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1: {
			double r, h;
			cout << "Введите радиус(r) и высоту(h) в метрах: ";
			cin >> r >> h;
			cout << "Объём = " << cylinderVolume(r, h) << "\n";
			break;
		}
		case 2: {
			double r, h;
			cout << "Введите радиус(r) и высоту(h) в метрах: ";
			cin >> r >> h;
			cout << "Площадь = " << cylinderSurface(r, h) << "\n";
			break;
		}
		case 5: {
			double a, b;
			cout << "Введите стороны a и b: ";
			cin >> a >> b;
			cout << "Площадь = " << rectangleArea(a, b) << "\n";
			break;
		}
		case 6: {
			double a, b;
			cout << "Введите стороны a и b: ";
			cin >> a >> b;
			cout << "Периметр = " << rectanglePerimeter(a, b) << "\n";
			break;
		}
		case 7: {
			double a, b;
			cout << "Введите стороны a и b: ";
			cin >> a >> b;
			cout << "Диагональ = " << rectangleDiagonal(a, b) << "\n";
			break;
		}
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);

}

