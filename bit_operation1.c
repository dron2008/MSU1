#include <stdio.h>
int stepen(int number, int n)
{
    int res = 1;

    while (n > 0)
    {
        if ((n & 1) == 1)
        {
            if (res == 1)
                res = number;
            else
                res = res * number;
        }

        n = n >> 1;

        if (n > 0)
            number = number * number;
    }

    return res;
}


int main(void)
{
    int number, n;

    printf("Введите число и степень: ");

    if (scanf("%d %d", &number, &n) != 2)
    {
        printf("Ошибка ввода\n");
        return 0;
    }

    if (n < 0)
    {
        printf("Некорректная степень\n");
        return 0;
    }

    printf("Результат: %d\n", stepen(number, n));

    return 0;
}

