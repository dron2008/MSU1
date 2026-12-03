#include "array.h"
int main(void)
{
    int len1=0;
    int len2=0;
    int *p1=&len1;
    int *p2=&len2;
    double *arr1;
    double *arr2;
    FILE *f1=fopen("input_data.txt","r");
    FILE *f2=fopen("input_data1.txt","r");
    if (f1==NULL)
    {
        printf("ERROR");
        return -1;
    }
    arr1=scanarr(f1,p1);
    if (arr1==NULL)
    {
        printf("ERROR");
        return -1;
    }
    if (f2==NULL)
    {
        printf("ERROR");
        return -1;
    }
    arr2=scanarr(f2,p2);
    if (arr2==NULL)
    {
        printf("ERROR");
        return -1;
    }
}
