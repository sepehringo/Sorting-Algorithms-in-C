#include "mergesort.h"

void fill_array(int a[], int n, int low,int high)
{
    srand(time(NULL));
    for(int i = 0; i < n; ++i)
        a[i] = rand() % (low + high) - low;
}

