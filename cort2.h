#ifndef SORT2_H
#define SORT2_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define MAX_LEN 20000000

void bubble_sort(double *arr, int len);
int sort_check(double *arr, int len);
double *scanarr(FILE *f, int *len);
double *generate(int len);
void print_arr(double *arr, int len);

#endif
