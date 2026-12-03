#ifndef ARRAY_H
#define ARRAY_H

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
double* *scanarr(FILE*f,int *len);
double* *combine(double *arr1,double *arr2,double *arr3,int len1,int len2,int *len3);

#endif
