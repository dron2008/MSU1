#ifndef SORT_H
#define SORT_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_LEN 20000000
#define MAX_ARRAY_VALUE 10000
#define RAND_MULTIPLIER 1e-2
#define MAX_PRINT_LEN 10

double *scanarr(FILE *f, int *len);
void array_generate(double *arr, int len);
void sort(double *arr, int len);
int sort_check(double *arr, int len);
void print_arr(double *arr, int len, const char *str);

#endif
