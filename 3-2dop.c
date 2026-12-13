#include <stdio.h>
#include <stdlib.h>
/**
 * @brief Calculates the sum of odd divisors of a natural number.
 * @param n The natural number.
 * @return The sum of all odd divisors of n.
 */
int GetSumOddDivisors(const int n);
/**
 * @brief Checks whether the number is positive.
 * @param n The number to check.
 */
void checkPositive(const int n);    
/**
 * @brief Reads an integer from the input.
 * @return The entered integer.
 */
int getInt();
/**
 * @brief The main function of the program.
 * @return 0 if the program finishes successfully.
 */
int main()
{
    printf("Enter n: ");
    int n = getInt();
    checkPositive(n);
    int sum = GetSumOddDivisors(n);
    printf("Sum of odd divisors: %d\n", sum);
    return 0;
}

int GetSumOddDivisors(const int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0 && i % 2 != 0)
        {
            sum += i;
        }
    }
    return sum;
}

void checkPositive(const int n)
{
    if (n <= 0)
    {
        printf("Error: n must be positive\n");
        exit(1);
    }
}

int getInt()
{
    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("Error: invalid input\n");
        exit(1);
    }
    return value;
}
