#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Считывает целое число с клавиатуры
 * @return Введённое целое число
 */
int getInt();
/**
 * @brief Проверяет корректность введённого числа
 * @param a Введённое целое число
 */
void Check_param(const int a);
/**
 * @brief Вычисляет сумму цифр числа
 * @param a Введённое целое число
 * @return Сумма цифр числа
 */
int SumDigits(const int a);
/**
 * @brief точка входа в программу
 * @return возвращает 0
 */
int main()
{
    printf("Enter a: ");
    int a = getInt();
    Check_param(a);
    int sum = SumDigits(a);
    printf("Sum of digits: %d\n", sum);
    return 0;
}
void Check_param(const int a)
{
    if (a < -999 || a > 999)
    {
        printf("Error");
        exit(1);
    }
}
int SumDigits(const int a)
{
    int sum = 0;
    int number = abs(a);
    while (number > 0)
    {
        sum += number % 10;
        number /= 10;
    }
    return sum;
}
int getInt()
{
    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("Error");
        exit(1);
    }
    return value;
}
