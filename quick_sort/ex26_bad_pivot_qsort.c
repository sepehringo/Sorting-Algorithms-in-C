static yes_no find_pivot_big(int *left, int *right, int *pivot_ptr);
// Big pivot quicksort
int quicksort_big_pivot(int *left, int *right)
{
    static int cnt = 0;
    int *p, pivot;
    if (find_pivot_big(left, right, &pivot) == yes)
    {
        p = partition(left, right, pivot);
        quicksort_big_pivot(left, p - 1);
        quicksort_big_pivot(p, right);
    }
    return ++cnt;
}

// Simple quicksort
int quicksort_old(int *left, int *right)
{
    static int cnt = 0;
    int *p, pivot;
    if (find_pivot(left, right, &pivot) == yes)
    {
        p = partition(left, right, pivot);
        quicksort_old(left, p - 1);
        quicksort_old(p, right);
    }
    return ++cnt;
}

// Find bigg
static yes_no find_pivot_big(int *left, int *right, int *pivot_ptr)
{
    int a, b, c, *p;

    a = *left;                        /* left value */
    b = *(left + (right - left) / 2); /* middle value */
    c = *right;                       /* right value */
    o3(a, b, c);                      /* order these 3 values */
    if (a > b)                        /* pivot will be the higher of 2 values */
    {
        *pivot_ptr = b;
        return yes;
    }
    if (b > c)
    {
        *pivot_ptr = c;
        return yes;
    }
    for (p = left + 1; p <= right; ++p)
        if (*p != *left)
        {
            *pivot_ptr = (*p < *left) ? *left : *p;
            return yes;
        }
    return no; /* all elements have the same value */
}
