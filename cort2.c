#include "sort.h"
#include <math.h>

void print_arr(double *arr, int len, const char *str)
{
    printf("\n%s:\n", str);

    for (int i = 0; i < len; i++)
        printf("arr[%d] = %.2lf\n", i, arr[i]);

    printf("\n");
}

void array_generate(double *arr, int len)
{
    double value;
    srand(time(NULL));

    for (int i = 0; i < len; i++)
    {
        value = ((rand() % (2 * MAX_ARRAY_VALUE + 1))
                 - MAX_ARRAY_VALUE) * RAND_MULTIPLIER;

        arr[i] = value;
    }
}

int sort_check(double *arr, int len)
{
    for (int i = 0; i < len - 1; i++)
    {
        if (arr[i] > arr[i + 1])
            return 0;
    }

    return 1;
}

double *scanarr(FILE *f, int *len)
{
    int capacity = 2, status;
    double current;
    double *arr, *temp;

    *len = 0;
    arr = (double *)malloc(capacity * sizeof(double));

    if (arr == NULL)
        return NULL;

    while ((status = fscanf(f, "%lf", &current)) == 1)
    {
        if (*len == MAX_LEN || !isfinite(current))
        {
            free(arr);
            return NULL;
        }

        if (*len == capacity)
        {
            capacity = capacity * 2;

            if (capacity > MAX_LEN)
                capacity = MAX_LEN;

            temp = (double *)realloc(arr, capacity * sizeof(double));

            if (temp == NULL)
            {
                free(arr);
                return NULL;
            }

            arr = temp;
        }

        arr[*len] = current;
        (*len)++;
    }

    if (status != EOF || ferror(f) || *len == 0)
    {
        free(arr);
        return NULL;
    }

    return arr;
}

void sort(double *arr, int len)
{
    int i, j, flag;
    double temp;

    for (i = 0; i < len - 1; i++)
    {
        flag = 0;

        for (j = 0; j < len - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 1;
            }
        }

        if (flag == 0)
            break;
    }
}
