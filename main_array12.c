#include "array.h"

int main(void)
{
    int len = 0;
    double *arr;

    FILE *f = fopen("input_data.txt", "r");

    if (f == NULL)
        return -1;

    arr = scanarr(f, int len);

    if (arr == NULL)
    {
        free(arr);
        return -1;
    }

    if (len < 2)
    {
        free(arr);
        return -1;
    }
    len = delete(double *arr,len)

    for (i = 0; i < len3; i++)
        printf("%g ", arr3[i]);

    printf("\n");

    free(arr);
    return 0;
} 

