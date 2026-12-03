#include "array.h"

int main(void)
{
    int len1 = 0;
    int len2 = 0;
    int len3 = 0;
    int i;

    int *p1 = &len1;
    int *p2 = &len2;
    int *p3 = &len3;

    double *arr1;
    double *arr2;
    double *arr3;

    FILE *f1 = fopen("input_data.txt", "r");
    FILE *f2;

    if (f1 == NULL)
        return -1;
    FILE *f2= fopen("input_data1.txt", "r");

    if (f2 == NULL)
    {
        fclose(f1);
        return -1;
    }

    arr1 = scanarr(f1, p1);
    arr2 = scanarr(f2, p2);

    fclose(f1);
    fclose(f2);

    if (arr1 == NULL)
    {
        free(arr2);
        return -1;
    }

    if (arr2 == NULL)
    {
        free(arr1);
        return -1;
    }

    arr3 = combine(arr1, arr2, *p1, *p2, p3);

    if (arr3 == NULL)
    {
        free(arr1);
        free(arr2);
        return -1;
    }

    for (i = 0; i < *p3; i++)
        printf("%g ", arr3[i]);

    printf("\n");

    free(arr1);
    free(arr2);
    free(arr3);

    return 0;
} 

