#include "6.9_merge.c"

void rec_merge(int key[], int k)
{
    int *w;
    w = calloc(k, sizeof(int));
    assert(w != NULL);
    // If there is only one or zero element left in right and left, they both are sorted arrays and can be merged
    if (k == 1 || k == 0)
        return;
    rec_merge(key, k/2);
    rec_merge(key + k/2, k - k/2);
    
    _merge(key, key + k/2, w, k/2, k - k/2);
    for (int j = 0; j < k; ++j)
        key[j] = w[j];

    free(w);
}