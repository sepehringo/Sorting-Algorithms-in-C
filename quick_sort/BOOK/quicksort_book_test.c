#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "qsort.c"

#define N 11

enum when {before, after};
typedef enum when when;

int cmp(const void *vp, const void *vq);
void fill_array(int *a, int n);
void prn_array(when val, int *a, int n);

int main(void)
{
    int a[N];
    fill_array(a, N);
    prn_array(before, a, N);
    quicksort(a, a + N -1);
    prn_array(after, a, N);
    return 0;
}

int cmp(const void *vp, const void *vq)
{
    const int *p = vp;
    const int *q = vq;
    int diff = *p - *q;
    return ((diff >= 0.0)? ((diff > 0.0)? -1: 0): 1);
}

void fill_array(int *a, int n)
{
    int i;
    
    srand(time(NULL));
    for (i = 0; i < n; ++i)
        a[i] = (rand() % 1000);
}

void prn_array(when val, int *a, int n)
{
    int i;

    printf("%s\n%s%s\n",
        "---",
        ((val == before)? "Before ": "After "), "Sorting");
    for (i = 0; i < n; ++i)
    {
        if (i % 6 == 0) putchar('\n');
        printf("%10d", a[i]);
    }
    putchar('\n');
}