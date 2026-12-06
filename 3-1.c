#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief Проверяет корректность введённых параметров
 * @param a Начальное значение аргумента
 * @param b Конечное значение аргумента
 * @param step Шаг табуляции
 */
void Check_param(const double a, const double b, const double step);
/**
 * @brief Выполняет табуляцию заданной функции
 * @param a Начальное значение аргумента
 * @param b Конечное значение аргумента
 * @param step Шаг табуляции
 */
void Tabulation(const double a, const double b, const double step);
/**
 * @brief Считывает вещественное число с клавиатуры
 * @return Введённое вещественное число
 */
double getDouble();
/**
 * @brief Вычисляет значение заданной функции
 * @param x Аргумент функции
 * @return Значение функции в точке x
 */
double y(const double x);

/**
 * @brief точка входа в программу
 * @return возвращает 0
 */
int main()
{
    printf("Enter a: ");
    double a = getDouble();
    printf("Enter b: ");
    double b = getDouble();
    printf("Enter step: ");
    double step = getDouble();
    Check_param(a, b, step);
    Tabulation(a, b, step);
    return 0;
}

void Check_param(const double a, const double b, const double step)
{
    if ((a>b) || (step<=0))
    {
        printf("Error");
        exit(1);
    }
        
}

void Tabulation(const double a, const double b, const double step)
{
    for (double x = a; x <= b + DBL_EPSILON; x += step)
    {
        printf("x = %lf, y = %lf\n", x, y(x));
    }
}

double getDouble()
{
    double value = 0.0;

    if (scanf("%lf", &value) != 1)
    {
        printf("Error");
        exit(1);
    }

    return value;
}

double y(const double x)
{
   return (cos(x) - exp(-pow(x, 2) / 2) + x - 1);
}
