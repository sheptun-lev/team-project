// Лабораторная работа № 8. Командная часть
#include <iostream>
#include <cmath>
#include "yurshin.h"
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Программа расчётов. ===\n";
        cout << "3. Давление\n";
        cout << "4. Гидростатическое давление\n";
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
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    
    return 0;
}

