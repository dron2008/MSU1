#include "array.h"
double*scanarr(FILE*f,int *len)
{
  double current=0;
  int capacity=2;
  double *arr;
  if (f==NULL) return NULL;
  arr=(double *)malloc(capacity*sizeof(double));
  if (arr==NULL) return NULL;
  while (fscanf(f,"%lf",&current)==1)
    {
        (*len)++;
        if (capacity < *len)
        {
            capacity=capacity * 2;
            arr=(double*)realloc(arr,capacity*sizeof(double));
            if (arr==NULL)
            {
                free(arr);
                return NULL
            }
        }
        arr[*len-1]=current;
    }
    return arr;
}
double* combine(arr1,arr2,arr3,*len1,*len2,*len3)
{
    int i=0,j=0;
    while(i<*len1 && j<*len2)
    {
        while(arr1[i]<=arr2[j])
        {
            arr3[i+j]=arr1[i];
            i++;
            if(*len1==i)
            {
                break();
            }
        }
        while(arr1[i]>=arr2[j])
        {
            arr3[i+j]=arr2[j];
            j++;
            if(*len2==j)
            {
                break();
            }

        }
        
    }
    return arr3;
}
  

  
