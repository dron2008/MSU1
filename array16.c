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
    int i;
    int j = 1;
    double previous;
    double current;
    double next;

    if (len <= 2)
    {
        return len;
    }

    previous = arr[0];

    for (i = 1; i < len - 1; i++)
    {
        current = arr[i];
        next = arr[i + 1];

        if (current >= previous || current >= next)
        {
            arr[j] = current;
            j++;
        }

        previous = current;
    }

    arr[j] = arr[len - 1];
    j++;

    return j;
}
