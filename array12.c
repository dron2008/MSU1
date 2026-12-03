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
    
  

  
