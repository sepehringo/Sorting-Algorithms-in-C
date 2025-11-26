#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "BOOK/qsort.c"
#define N 10000

typedef enum {before, after} when;

void quicksort(int *, int *);
void print_30(int *a, int n, when);

int main()
{
    int a[N], i;
    srand(time(NULL));
    for (i = 0; i < N; ++i)
        a[i] = rand() % 1000;

    print_30(a, N, before);
    quicksort(a, a + N - 1);
    print_30(a, N, after);
}

void print_30(int *a, int n, when inst)
{
    int i;
    (inst == before)? printf("Before:\n"): printf("After:\n");
    for (i = 0; i < n; ++i)
    {
        if (i < 10)
            printf("%5d", a[i]);
        if (i >= ((n / 2) - 5) && i < ((n / 2) + 5))
            printf("%5d", a[i]);
        if (i >= (n - 10))
            printf("%5d", a[i]);
        if (i == 10 || i == ((n / 2) + 5) || i == n - 1)
            printf("\n  ...\n");
    }
}