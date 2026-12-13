// Лабораторная работа № 8. Командная часть
#include <iostream>
using namespace std;

// ===== Главная функция: меню =====
int main() {
    int choice;
    do {
        cout << "\n=== Программа расчётов. ===\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    
    return 0;
}

