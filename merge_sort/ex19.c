#include <stdio.h>
#include "6.9_merge.c"
#include "6.3_swap.c"
#include "fill_array.c"
#include "timer.c"

void rec_merge(int key[], int n);
void merge_sort(int key[], int n) ;
void bubble(int *a, int n) ;

int main(void)
{
    int array_1000[1000] = {0};
    int array_20000[20000] = {0};

    fill_array(array_1000, 1000, 0, 10);
    fill_array(array_20000, 20000, 0, 10);

    printf("Bubble array size of 1000\n");
    start_time();
    bubble(array_1000, 1000);
    prn_time();
    printf("\nBubble array size of 20000\n");
    bubble(array_20000, 20000);
    prn_time();

    fill_array(array_20000, 20000, 0, 10);
    printf("Merge non-rec array size of 20000\n");
    merge_sort(array_20000, 20000);
    prn_time();

    printf("Recursive Merge array size of 20000\n");
    fill_array(array_20000, 20000, 0, 10);
    rec_merge(array_20000, 20000);
    prn_time();

}


void rec_merge(int key[], int k)
{
    int *w;
    w = calloc(k, sizeof(int));
    assert(w != NULL);
    // If there is only one or zero element left in right and left, they both are sorted arrays and can be merged
    if (k == 1 || k == 0)
        return;
    rec_merge(key, k / 2);
    rec_merge(key + k / 2, k - k / 2);

    _merge(key, key + k / 2, w, k / 2, k - k / 2);
    for (int j = 0; j < k; ++j)
        key[j] = w[j];

    free(w);
}

void merge_sort(int key[], int n)
{
    int j, k, m, *w;
    int index = 0;
    int *factors = malloc(sizeof(int));
    int i;
    m = n;
    // First check for how many power of two can be found in "n" and add them in an array called factors
    for (i = 1; m > 0; i *= 2)
    {
        if (m % 2 != 0)
        {
            factors = realloc(factors, sizeof(int));
            factors[index++] = i;
        }
        m /= 2;
    }
    // Do the merge sort for each array with size that is a power of two
    int sum = 0;
    for (int h = 0; h < index; h++)
    {
        w = calloc(factors[h], sizeof(int));
        assert(w != NULL);
        for (k = 1; k < factors[h]; k *= 2)
        {
            for (j = 0; j < factors[h] - k; j += 2 * k)
                _merge(key + j + sum, key + j + k + sum, w + j, k, k);
            for (j = 0; j < factors[h]; ++j)
                key[j + sum] = w[j];
        }
        sum += factors[h];
        free(w);
    }
    // Merge all those, factors of "n", sized sorted arrays to make a whole sorted array
    sum = 0;
    for (int i = 0; i < index - 1; i++)
    {
        sum += factors[i];
        w = calloc(sum + factors[i + 1], sizeof(int));
        assert(w != NULL);

        _merge(key, key + sum, w, sum, factors[i + 1]);
        for (j = 0; j < factors[i + 1]; ++j)
            key[j] = w[j];
        free(w);
    }

    free(factors);
}
void bubble(int *a, int n)
{
    int i, j;
    for (i = 0; i < n; ++i)
        for (j = n - 1; j > i; --j)
            if (a[j - 1] > a[j])
                swap(&a[j - 1], &a[j]);
}
