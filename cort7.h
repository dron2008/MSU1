#ifndef SORT7_H
#define SORT7_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define MAX_LEN 20000000

void quick_sort(double *arr, int left, int right);
int sort_check(double *arr, int len);
double *scanarr(FILE *f, int *len);
double *generate(int len);
void print_arr(double *arr, int len);

#endif
