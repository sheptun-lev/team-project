// Лабораторная работа № 8. Командная часть
#include <iostream>
#include <cmath>
#include "yurshin.h"
#include "vinnikov.h"
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Программа расчётов. ===\n";
        cout << "3. Давление\n";
        cout << "4. Гидростатическое давление\n";
        cout << "5. Площадь прямоугольника\n";
        cout << "6. Периметр прямоугольника\n";
        cout << "7. Диагональ прямоугольника\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
        case 3: {
            double F, S;
            cout << "Введите силу F и площадь S: ";
            cin >> F >> S;
            cout << "Давление = " << pressure(F, S) << "\n";
            break;
        }
        case 4: {
            double rho, h;
            cout << "Введите плотность rho и глубину h: ";
            cin >> rho >> h;
            cout << "Гидростатическое давление = " << hydrostaticPressure(rho, h) << "\n";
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

    return 0;
}
