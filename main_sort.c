#include "sort.h"

int main(void)
{
    int len, mode, print_len;
    double *arr = NULL;
    FILE *f;
    clock_t timer;

    printf("1 - чтение из файла, 2 - случайный массив\n");

    if (scanf("%d", &mode) != 1)
        return -1;

    if (mode == 1)
    {
        f = fopen("input_data.txt", "r");

        if (f == NULL)
        {
            printf("Не удалось открыть файл\n");
            return -1;
        }

        arr = scanarr(f, &len);
        fclose(f);

        if (arr == NULL)
        {
            printf("Ошибка чтения массива или выделения памяти\n");
            return -1;
        }
    }
    else if (mode == 2)
    {
        printf("Введите длину массива: ");

        if (scanf("%d", &len) != 1 || len < 1 || len > MAX_LEN)
        {
            printf("Некорректная длина массива\n");
            return -1;
        }

        arr = (double *)malloc(len * sizeof(double));

        if (arr == NULL)
        {
            printf("Недостаточно памяти\n");
            return -1;
        }

        array_generate(arr, len);
    }
    else
    {
        printf("Некорректный режим\n");
        return -1;
    }

    print_len = len;

    if (len > MAX_PRINT_LEN)
        print_len = MAX_PRINT_LEN;

    print_arr(arr, print_len, "Массив до сортировки");

    timer = clock();

    sort(arr, len);

    timer = clock() - timer;

    print_arr(arr, print_len, "Массив после сортировки");

    if (sort_check(arr, len))
    {
        printf("Массив отсортирован\n");
        printf("Время сортировки %d элементов: %lf с\n",
               len, (double)timer / CLOCKS_PER_SEC);
    }
    else
        printf("Массив не отсортирован\n");

    free(arr);

    return 0;
}
