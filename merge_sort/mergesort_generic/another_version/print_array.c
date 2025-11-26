#include "mergesort.h"

void print_array(int *a, int n)
{
    // int limit = 20;
    // if (n > limit)
    //     printf("\nArray is over 20, change limit in print_array func\n");
    printf("[");
    for (int i = 0; i < n; ++i)
        printf("%2d%s", a[i], (i < n - 1) ? ", " : " ]\n");
        // printf("\n");
}