#include "array.h"
#include <stdlib.h>
double *scanarr(FILE *f, int *len)
{
    double current = 0;
    int capacity = 2;
    double *arr;

    *len = 0;

    if (f == NULL)
        return NULL;

    arr = (double *)malloc(capacity * sizeof(double));

    if (arr == NULL)
        return NULL;

    while (fscanf(f, "%lf", &current) == 1)
    {
        (*len)++;

        if (capacity < *len)
        {
            capacity = capacity * 2;
            arr = (double *)realloc(arr, capacity * sizeof(double));

            if (arr == NULL)
                return NULL;
        }

        arr[*len - 1] = current;
    }

    return arr;
}
int delete(double *arr, int len)
{
    double first = arr[0];
    double second = arr[1];
    double min = first;
    double max = second;
    int j = 0;

    if (first > second)
    {
        min = second;
        max = first;
    }

    for (int i = 0; i < len; i++)
    {
        if (arr[i] >= min && arr[i] <= max)
        {
            arr[j] = arr[i];
            j++;
        }
    }

    return j;
}
