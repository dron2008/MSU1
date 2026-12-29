#include "sort7.h"

int main(void)
{
    int len, mode;
    double *arr;
    FILE *f;
    clock_t start, finish;

    printf("1 - файл input.txt, 2 - случайный массив\n");
    if (scanf("%d", &mode) != 1)
        return 1;

    if (mode == 1)
    {
        f = fopen("input.txt", "r");
        if (f == NULL)
        {
            printf("Не удалось открыть input.txt\n");
            return 1;
        }
        arr = scanarr(f, &len);
        fclose(f);
    }
    else if (mode == 2)
    {
        printf("Введите длину массива: ");
        if (scanf("%d", &len) != 1)
            return 1;
        if (len < 1)
            return 1;
        if (len > MAX_LEN)
        {
            printf("Некорректная длина\n");
            return 1;
        }
        srand(time(NULL));
        arr = generate(len);
    }
    else
    {
        printf("Введите 1 или 2\n");
        return 1;
    }

    if (arr == NULL)
    {
        printf("Ошибка чтения данных или выделения памяти\n");
        return 1;
    }

    printf("Длина массива: %d\n", len);
    printf("До сортировки: ");
    print_arr(arr, len);

    start = clock();
    quick_sort(arr, 0, len - 1);
    finish = clock();

    printf("После сортировки: ");
    print_arr(arr, len);
    if (sort_check(arr, len) == 1)
        printf("Массив отсортирован\n");
    else
        printf("Массив не отсортирован\n");

    printf("Время сортировки: %.6f с\n",
           (double)(finish - start) / CLOCKS_PER_SEC);

    free(arr);
    return 0;
}
