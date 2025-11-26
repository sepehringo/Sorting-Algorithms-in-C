/* Quick Sort! Pointer version with macros */

#define swap(x, y) \
    {              \
        int t;     \
        t = x;     \
        x = y;     \
        y = t;     \
    }
#define order(x, y) \
    if (x > y)      \
    swap(x, y)
#define o2(x, y) order(x, y)
#define o3(x, y, z) \
    o2(x, y);       \
    o2(x, z);       \
    o2(y, z);
typedef enum
{
    yes,
    no
} yes_no;
static yes_no find_pivot(int *left, int size, int *pivot);
static int *partition(int *left, int size, int pivot);

void quicksort(int *left, int size)
{
    int *p, pivot;
    if ((find_pivot(left, size, &pivot) == yes))
    {
        p = partition(left, size, pivot);
        quicksort(left, (p - left)/sizeof(int));
        quicksort(p, size);
    }
}

static yes_no find_pivot(int *left, int size, int *pivot_ptr)
{
    int a, b, c, *p;
    a = *left;                /* left value */
    b = *(left + ((size - 1) / 2)); /* middle value */
    c = *(left + size - 1);       /* right value */
    o3(a, b, c);              /* order these 3 values */
    if (a < b)                /* pivot will be the higher of 2 values */
    {
        *pivot_ptr = b;
        return yes;
    }
    if (b < c)
    {
        *pivot_ptr = c;
        return yes;
    }
    for (p = left + 1; p <= (left + size - 1); ++p)
        if (*p != *left)
        {
            *pivot_ptr = (*p < *left) ? *left : *p;
            return yes;
        }
    return no; /* all elements have the same value */
}

static int *partition(int *left, int size, int pivot)
{
    int *right = left + size - 1;
    while (left <= right)
    {
        while (*left < pivot)
            ++left;
        while (*(right) >= pivot)
        {
            --right;
        }
        if (left < right)
        {
            swap(*left, *(right));
            ++left;
            --right;
        }
    }
    return left;
}