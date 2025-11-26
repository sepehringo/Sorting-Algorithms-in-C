#include <strings.h>

#define swap(x, y, el_size)        \
    {                              \
        void *t = malloc(el_size); \
        memcpy(t, x, el_size);     \
        memcpy(x, y, el_size);     \
        memcpy(y, t, el_size);     \
        free(t);                   \
    }
#define order(x, y, el_size, cmp) \
    if (cmp(x, y) > 0)            \
    swap(x, y, el_size)
#define o2(x, y, el_size, cmp) order(x, y, el_size, cmp)
#define o3(x, y, z, el_size, cmp) \
    o2(x, y, el_size, cmp);       \
    o2(x, z, el_size, cmp);       \
    o2(y, z, el_size, cmp);

typedef enum
{
    yes,
    no
} yes_no;

static void *find_pivot(void *left, void *right, int el_size, int (*cmp)());
static void *partition(void *left, void *right, void *pivot, int el_size, int (*cmp)());

void quicksort(void *left, void *right, int el_size, int cmp())
{
    void *p;
    void *pivot;
    // printf("%d,%d,%d\n", *(int *)left, *(int *)right, *(int *)(left + (right - left) / 2));
    if ((pivot = find_pivot(left, right, el_size, cmp)))
    {
        // printf("%d\n", *(int *)pivot);
        p = partition(left, right, pivot, el_size, cmp);
        quicksort(left, p - el_size, el_size, cmp);
        quicksort(p, right, el_size, cmp);
    }
}

static void *find_pivot(void *left, void *right, int el_size, int cmp())
{
    void *a, *b, *c;
    void *p, *pivot_ptr;
    int size = (right - left)/el_size + 1;
    a = left;                        /* left value */
    b = (left + (size/2)*el_size); /* middle value */
    c = right;                       /* right value */
    // printf("%lu,%lu,%lu\n", a, b, c);
    // printf("address middle: %lu\n",left + 5* el_size);
    // printf("abc:%d,%d,%d\n", *(int *)a, *(int *)(b), *(int *)c);
    // exit(1);
    o3(a, b, c, el_size, cmp);       /* order these 3 values */

    if (cmp(a, b) > 0) /* pivot will be the higher of 2 values */
    {
        pivot_ptr = b;
        return pivot_ptr;
    }
    if (cmp(b, c) > 0)
    {
        pivot_ptr = c;
        return pivot_ptr;
    }
    for (p = left + el_size; p <= right; p += el_size)
        if (cmp(p, left) != 0)
        {
            pivot_ptr = (cmp(p, left) < 0 ? left : p);
            return pivot_ptr;
        }
    return NULL; /* all elements have the same value */
}

static void *partition(void *left, void *right, void *pivot, int el_size, int cmp())
{
    while (left <= right)
    {
        while (cmp(left, pivot) < 0)
        {
            left += el_size;
            // printf("lp:%d\n", *(int *)(left));
        }
        while (cmp(right, pivot) >= 0)
        {
            right -= el_size;
            // printf("rp:%d\n", *(int *)(right));
            // printf("rp:%d\n", *(int *)(right));
        }
        if (left < right)
        {
            // printf("before swap:%d, %d\n", *(int *)(left), *(int *)(right));
            swap(left, right, el_size);
            // printf("after swap:%d, %d\n", *(int *)(left), *(int *)(right));
            left += el_size;
            right -= el_size;
        }
    }
    return left;
}