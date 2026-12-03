#include "array.h"
int main(void)
{
    int len1=0;
    int len2=0;
    int len3=0;
    int *p1=&len1;
    int *p2=&len2;
    int *p3=&len3;
    double *arr1;
    double *arr2;
    double *arr3;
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
    p3=p1+p2;
    arr3=combine(arr1,arr2,arr3,*len1,*len2);
    for(int i=0;i<p3;i++)
    {
        printf("%lf ", arr3[i]);
    }
}
