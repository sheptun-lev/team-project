#include "yurshin.h"
#include <iostream>
using namespace std;

const double G = 9.81;

double pressure(double F, double S) {
    if (S == 0) {
        cout << "Ошибка: площадь не может быть равна нулю.\n";
        return 0;
    }
    return F / S;
}

double hydrostaticPressure(double rho, double h) {
    if (rho < 0 || h < 0) {
        cout << "Ошибка: плотность и глубина должны быть неотрицательными.\n";
        return 0;
    }
    return rho * G * h;
}
