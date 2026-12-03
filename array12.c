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
double *combine(double *arr1, double *arr2, int len1, int len2, int *len3)
{
    int i = 0;
    int j = 0;
    int k;
    double *arr3;

    arr3 = (double *)malloc((len1 + len2 + 1) * sizeof(double));

    if (arr3 == NULL)
        return NULL;

    for (k = 0; k < len1 + len2; k++)
    {
        if (i == len1)
        {
            arr3[k] = arr2[j];
            j++;
        }
        else if (j == len2)
        {
            arr3[k] = arr1[i];
            i++;
        }
        else if (arr1[i] <= arr2[j])
        {
            arr3[k] = arr1[i];
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            j++;
        }
    }

    *len3 = k;

    return arr3;
}
