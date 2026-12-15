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
    if (len <=2)
        return len;
    int j = 1;
    double previus = arr[0];
    for (int i = 1; i < len - 1; i++)
    {
        double current = arr[i];
        double next = arr[i+1];
        if (current >= previuos || current >= next)
        {
            arr[j] = current;
            j++;
        }
        previuos = current;
    }
    arr[j] = arr[len - 1]
    j++;

    return j;
}
