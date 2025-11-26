int quicksort_bubble(int *left, int *right)
{
    int *p, *q, pivot;
    static int cnt = 0;
    if (right - left < 7)
    {
        for (p = left; p < right; ++p)
            for (q = p + 1; q <= right; ++q)
                if (*p > *q)
                    swap(*p, *q);
    }
    else if (find_pivot(left, right, &pivot) == yes)
    {
        p = partition(left, right, pivot);
        quicksort_bubble(left, p - 1);
        quicksort_bubble(p, right);
    }
    return ++cnt;
}

int quicksort_cnter(int *left, int *right)
{
    int *p, *q, pivot;
    static int cnt = 0;
    if (find_pivot(left, right, &pivot) == yes)
    {
        p = partition(left, right, pivot);
        quicksort_bubble(left, p - 1);
        quicksort_bubble(p, right);
    }
    return ++cnt;
}
