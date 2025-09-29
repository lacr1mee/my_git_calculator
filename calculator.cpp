#include "calculator.h"

// Додає два числа з використанням double для точності.
int Calculator::Add (double a, double b)
{
    return a + b;
}

// Віднімає два числа, перевикористовуючи функцію Add.
int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}

// Виконує множення і округлення.
int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}
