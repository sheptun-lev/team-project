// Лабораторная работа № 8. Командная часть
#include <iostream>
#include "sheptun.h"
using namespace std;

// ===== Главная функция: меню =====
int main() {
    int choice;
    do {
        cout << "\n=== Программа расчётов. ===\n";
        cout << "8. Механическая работа\n";
        cout << "9. Мощность\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
            case 8:
                double F, s;
                cout << "Введите силу F и путь s: \n";
                cin >> F >> s;
                cout << "Работа = " << work(F,s) << "\n";
                break;
            case 9:
                double A, t;
                cout << "Введите работу A и время t: \n";
                cin >> A >> t;
                cout << "Мощность = " << power(A,t) << "\n";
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

