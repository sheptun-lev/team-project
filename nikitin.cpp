#include "nikitin.h"

// Объявление ПИ
const double PI = 3.14159265358979323846;

// Площадь поверхности цилиндра
double cylinderSurface(double r, double h) {
	return 2 * PI * r * (r + h);
}

// Объём цилиндра
double cylinderVolume(double r, double h) {
	return PI * r * r * h;
}

