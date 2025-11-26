#include "mergesort.h"

void merge_sort(void *key, int n, int el_size, int cmp(const void *a, const void *b))
{
    int i, j, k, m = n;
    void *w;
    int sum = 0;
    for (i = 1; m > 0; i *= 2)
    {
        if (m % 2 != 0)
        {
            /* Could allocate this with only i size, and then reallocate adding last pow size after pow2 size array is sorted*/
            w = calloc(i, el_size);
            assert(w != NULL);

            for (k = 1; k < i; k *= 2)
            {
                for (j = 0; j < i - k; j += 2 * k)
                    merge(key + ((j + sum) * el_size), key + ((j + k + sum) * el_size), w + (j * el_size), k * el_size, k * el_size, el_size, cmp);
                memcpy(key + (sum * el_size), w, i * el_size);
            }
            // print_array(key, n);
            w = realloc(w, (sum + i) * el_size);
            merge(key, key + sum * el_size, w, sum * el_size, i * el_size, el_size, cmp);
            memcpy(key, w, (i + sum) * el_size);
            // print_array(key, n);
            free(w);
            sum += i;
        }
        m /= 2;
    }
}