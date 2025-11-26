#include "mergesort.h"

void merge_sort(int key[], int n)
{
    int i, j, k, m = n;
    int *w;
    int sum = 0;
    for (i = 1; m > 0; i *= 2)
    {
        if (m % 2 != 0)
        {
            /* Could allocate this with only i size, and then reallocate adding last pow size after pow2 size array is sorted*/
            w = calloc(i, sizeof(int));
            assert(w != NULL);

            for (k = 1; k < i; k *= 2)
            {
                for (j = 0; j < i - k; j += 2 * k)
                    merge(key + j + sum, key + j + k + sum, w + j, k, k);
                // for (j = 0; j < i; ++j)
                //     key[j + sum] = w[j];
                memcpy(&key[sum], w, i * sizeof(int));
            }

            w = realloc(w, (sum + i) * sizeof(int));
            merge(key, key + sum, w, sum, i);
            // for (j = 0; j < i + sum; ++j)
            //     key[j] = w[j];
            memcpy(&key[0], &w[0], (i + sum) * sizeof(int));
            free(w);
            sum += i;
        }
        m /= 2;
    }
}