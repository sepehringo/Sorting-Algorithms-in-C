/* The smaller integer range causes the distribution of array to encounter more sorted partitions 
hence, the sorting time is lower compare to 0-999 integers distribution */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "BOOK/qsort.c"
#define N 10000

typedef enum
{
    before,
    after
} when;

void quicksort(int *, int *);
void print_30(int *a, int n, when);

int main()
{
    int a[N], i;
    double start, finish;
    srand(time(NULL));
    for (i = 0; i < N; ++i)
        a[i] = rand() % 1000;
    start = clock();
    quicksort(a, a + N - 1);
    finish = clock();
    printf("For 0-999 integers\n    Time: %.1lf\n", difftime(finish, start));
    // Another run for entries of 0-9
    for (i = 0; i < N; ++i)
        a[i] = rand() % 10;
    start = clock();
    quicksort(a, a + N - 1);
    finish = clock();
    printf("For 0-9 integers\n    Time: %.1lf\n", difftime(finish, start));
}

void print_30(int *a, int n, when inst)
{
    int i;
    (inst == before) ? printf("Before:\n") : printf("After:\n");
    for (i = 0; i < n; ++i)
    {
        if (i < 10)
            printf("%5d", a[i]);
        if (i >= ((n / 2) - 5) && i < ((n / 2) + 5))
            printf("%5d", a[i]);
        if (i >= (n - 10))
            printf("%5d", a[i]);
        if (i == 10 || i == ((n / 2) + 5) || i == n - 1)
            printf("\n");
    }
}