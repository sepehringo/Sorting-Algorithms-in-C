#include "mergesort.h"

void merge(void *a, void *b, void *c, int m, int n, int el_size, int cmp(const void *a, const void *b))
{
    int i = 0, j = 0, k = 0;
    while (i < m * el_size&& j < n * el_size)
        if (cmp(a + i, b + j) < 0)
        {
            memcpy(c + k, a + i, el_size);
            k += el_size;
            i += el_size;
        }
        else
        {
            memcpy(c + k, b + j, el_size);
            k += el_size;
            j += el_size;
        }
    // Pick Any Remainders
    while (i < m * el_size)
    {
        memcpy(c + k, a + i, el_size);
        k += el_size;
        i += el_size;
    }
    while (j < n * el_size)
    {
        memcpy(c + k, b + j, el_size);
        k += el_size;
        j += el_size;
    }
}