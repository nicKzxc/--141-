#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/**
 * @brief Считывает значения с плавающей точкой с клавиатуры
 * @return Считанное значение
 */
double getDouble();
/**
 * @brief Вычисляет значение заданной функции
 * @param x - значение аргумента
 * @return Значение функции в точке x
 */
double Y(const double x);
/**
 * @brief Вычисляет сумму функционального ряда с заданной точностью
 * @param x - значение аргумента
 * @param e - заданная точность вычисления
 * @return Вычисленная сумма ряда
 */
double GetSum(const double x, const double e);

/**
 * @brief Проверяет, что step - положительное число
 * @param step - шаг интервала
 */
void checkStep(const double step);
/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    const double begin = 0.1;
    const double end = 1.0;
    const double e = 4e-5;

    printf("Enter step: ");
    double step = getDouble();
    checkStep(step);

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
    if (scanf("%lf",&val) != 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return val;
}
double Y(const double x)
{
    return (x * (3 - x)) / (pow((1-x), 3));

}

double GetSum(const double x, const double e)
{
    double a = 3 * x;
    double sum = 0.0;
    int n = 1;

    while (fabs(a) >= e)
    {
        sum += a;
        a *= ((n + 1) * (n + 3) * x) / (n * (n + 2));
        n++;
    }
    return sum;
}
void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Ошибка");
        exit(1);
    }
}
