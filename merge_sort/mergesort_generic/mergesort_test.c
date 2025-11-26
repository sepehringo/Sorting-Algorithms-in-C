#include "mergesort.h"
// #include "recursive_merge.c"
// #include "timer.c"

#define N 20
#define T 20000

int compare_int(void *, void *);
int is_sorted(int a[], int n);
int main(void)
{
    int tests = T;
    int not_sorted_cnt = 0;
    while (tests--)
    {

        int a[] = {15,14,13,12,11,10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
        int c[N] = {0};
        fill_array(c, N, 0, 10);
        if (tests == 1)
            print_array(c, N);
        merge_sort(c, N, sizeof(int), compare_int);
        if (tests == 1)
            print_array(c, N);
        if (!is_sorted(c, N))
        {    not_sorted_cnt++;
            printf("*******Not sorted array:\n");
            print_array(c, N);
        }
    }
    if (not_sorted_cnt == 0)
        printf("All %d arrays are sorted\n", T);
    else 
        printf("NOT SORTED COUNT: %d\n", not_sorted_cnt);
}   

int compare_int(void *p, void *q)
{
    int *a = p, *b = q;
    if (*a > *b)
        return 1;
    if (*a < *b)
        return -1;
    return 0;
}

int is_sorted(int a[], int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < i; j++)
            if (a[i] < a[j])
                return 0;
    return 1;
}