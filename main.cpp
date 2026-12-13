// Лабораторная работа № 8. Командная часть
#include <iostream>
#include <cmath>
#include "vinnikov.h"
using namespace std;

// ===== Главная функция: меню =====
int main() {
    int choice;
    do {
        cout << "\n=== Программа расчётов. ===\n";
        cout << "1. Площадь прямоугольника\n";
        cout << "2. Периметр прямоугольника\n";
        cout << "3. Диагональ прямоугольника\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
            case 1: {
                double a, b;
                cout << "Введите стороны a и b: ";
                cin >> a >> b;
                cout << "Площадь = " << rectangleArea(a, b) << "\n";
                break;
            }
            case 2: {
                double a, b;
                cout << "Введите стороны a и b: ";
                cin >> a >> b;
                cout << "Периметр = " << rectanglePerimeter(a, b) << "\n";
                break;
            }
            case 3: {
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
    
    return 0;
}

