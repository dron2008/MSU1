#include "sort7.h"

void quick_sort(double *arr, int left, int right)
{
    int i, j;
    double middle, temp;

    if (left >= right)
        return;

    i = left;
    j = right;
    middle = arr[(left + right) / 2];

    while (i <= j)
    {
        while (arr[i] < middle)
            i++;
        while (arr[j] > middle)
            j--;

        if (i <= j)
        {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    quick_sort(arr, left, j);
    quick_sort(arr, i, right);
}

int sort_check(double *arr, int len)
{
    int i;

    for (i = 0; i < len - 1; i++)
    {
        if (arr[i] > arr[i + 1])
            return 0;
    }
    return 1;
}

double *scanarr(FILE *f, int *len)
{
    int size = 2;
    double *arr, *temp;
    double x;

    *len = 0;
    arr = malloc(size * sizeof(double));
    if (arr == NULL)
        return NULL;

    while (fscanf(f, "%lf", &x) == 1)
    {
        if (*len == MAX_LEN)
        {
            free(arr);
            return NULL;
        }
        if (isfinite(x) == 0)
        {
            free(arr);
            return NULL;
        }

        if (*len == size)
        {
            size = 2 * size;
            temp = realloc(arr, size * sizeof(double));
            if (temp == NULL)
            {
                free(arr);
                return NULL;
            }
            arr = temp;
        }
        arr[*len] = x;
        (*len)++;
    }

    if (*len > 0 && feof(f) != 0 && ferror(f) == 0)
        return arr;

    free(arr);
    return NULL;
}

double *generate(int len)
{
    int i;
    double *arr;

    arr = malloc(len * sizeof(double));
    if (arr == NULL)
        return NULL;

    for (i = 0; i < len; i++)
        arr[i] = (rand() % 20001 - 10000) / 100.0;

    return arr;
}

void print_arr(double *arr, int len)
{
    int i;

    for (i = 0; i < len && i < 10; i++)
        printf("%g ", arr[i]);
    if (len > 10)--
        printf("...");
    printf("\n");
}
