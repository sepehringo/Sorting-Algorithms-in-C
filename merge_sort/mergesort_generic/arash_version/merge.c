#include "mergesort.h"

void merge(void *a, void *b, void *c, int m, int n, int el_size, int cmp(const void *a, const void *b))
{
    // int i = 0, j = 0, k = 0;
    while (a < m * el_size && b < n * el_size)
        if (cmp(a, b) < 0)
        {
            memcpy(c, a, el_size);
            c += el_size;
            a += el_size;
        }
        else
        {
            memcpy(c, b, el_size);
            c += el_size;
            b += el_size;
        }
    // Picc Any Remainders
    while (a < m * el_size)
    {
        memcpy(c, a, el_size);
        c += el_size;
        a += el_size;
    }
    while (b < n * el_size)
    {
        memcpy(c, b, el_size);
        c += el_size;
        b += el_size;
    }
}