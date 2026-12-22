#include "array.h"

int main(void)
{
    int len = 0, new_len;
    double *arr;

    FILE *f = fopen("input_data.txt", "r");

    if (f == NULL)
        return -1;

    arr = scanarr(f, &len);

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
    new_len = delete(arr, len);

    for (int i = 0; i < len; i++)
    {
        printf("%g ", arr[i]);
    }
    printf("\n");
    for (int i = 0; i < new_len; i++)
    {
        printf("%g ", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
} 
