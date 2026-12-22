
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает вещественное число с клавиатуры
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Вычисляет значение заданной функции
 * @param x Значение аргумента
 * @return Значение функции в точке x
 */
double Y(const double x);

/**
 * @brief Вычисляет сумму функционального ряда с заданной точностью
 * @param x Значение аргумента
 * @param e Заданная точность вычисления
 * @return Вычисленная сумма ряда
 */
double GetSum(const double x, const double e);

/**
 * @brief Проверяет корректность границ интервала
 * @param begin Начальное значение аргумента
 * @param end Конечное значение аргумента
 */
void checkInterval(const double begin, const double end);

/**
 * @brief Проверяет, что шаг положительный
 * @param step Шаг табуляции
 */
void checkStep(const double step);

/**
 * @brief Проверяет, что точность положительная
 * @param e Заданная точность
 */
void checkEpsilon(const double e);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    printf("Enter begin: ");
    const double begin = getDouble();

    printf("Enter end: ");
    const double end = getDouble();

    printf("Enter step: ");
    const double step = getDouble();

    printf("Enter epsilon: ");
    const double e = getDouble();

    checkInterval(begin, end);
    checkStep(step);
    checkEpsilon(e);

    printf("x\t\tY\t\tS\n");

    for (int i = 0; begin + i * step < end; i++)
    {
        double x = begin + i * step;
        printf("%lf\t\t%lf\t\t%lf\n", x, Y(x), GetSum(x, e));
    }

    return 0;
}

double getDouble()
{
    double val = 0.0;

    if (scanf("%lf", &val) != 1)
    {
        printf("Error");
        exit(1);
    }

    return val;
}

void checkInterval(const double begin, const double end)
{
    if (begin <= -1.0 || begin >= end || end > 1.0)
    {
        printf("Error: invalid interval");
        exit(1);
    }
}

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Error: step must be positive");
        exit(1);
    }
}

void checkEpsilon(const double e)
{
    if (e <= 0)
    {
        printf("Error: epsilon must be positive");
        exit(1);
    }
}

double Y(const double x)
{
    return (x * (3 - x)) / pow((1 - x), 3);
}

double GetSum(const double x, const double e)
{
    const double functionValue = Y(x);

    double a = 3 * x;
    double sum = 0.0;
    int n = 1;

    while (fabs(functionValue - sum) >= e)
    {
        sum += a;

        a *= ((n + 1) * (n + 3) * x) /
             (n * (n + 2));

        n++;
    }

    return sum;
}
