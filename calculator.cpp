#include "calculator.h"
#include <stdexcept>

int Calculator::add(int a, int b) {
    return a + b;
}
int Calculator::subtract(int a, int b) {
    return a - b;
}
int Calculator::multiply(int a, int b) {
    return a * b;
}
double Calculator::divide(double a, double b) {
    if (b == 0.0) {
        throw std::runtime_error("除数不能为 0");
    }
    return a / b;
}
bool Calculator::isPositive(int n) {
    return n > 0;
}
