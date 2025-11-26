#include "6.3_swap.c"
/* Three ways to write bubble sort all work the same
    only bubbles (comparison of two numbers) are differents*/
void bubble(int *a, int n)
{
    int i, j;
    for (i = 0; i < n; ++i)
        for (j = n - 1; j > i; --j)
            if (a[j - 1] > a[j])
                swap(&a[j - 1], &a[j]);
}

void bubble_a(int *a, int n)
{
    int i, j;
    for (i = 0; i < n; ++i)
        for (j = n - 1; j > i; --j)
            if (a[i] > a[j])
                swap(a + i, a + j);
}

void bubble_b(int *a, int n)
{
    int i, j;
    for (i = 0; i < n; ++i)
        for (j = i + 1; j < n; ++j)
            if (a[i] > a[j])
                swap(a + i, a + j);
}