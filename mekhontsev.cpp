#include "mekhontsev.h"
#include <cmath>
const double PI = 3.14159265358979;
double ringArea(double R, double r) {
    return PI * (R * R - r * r);
}
double ringWidth(double R, double r) {
    return R - r;
}