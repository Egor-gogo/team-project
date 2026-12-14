#include "rogolev.h"

double distance(double v, double t) {
	return v * t;
}
double speed(double s, double t) {
	return s / t;
}
double travelTime(double s, double v) {
	return s / v;
}
