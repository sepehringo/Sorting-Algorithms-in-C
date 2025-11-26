/* Quick Sort! Pointer version with macros */

#define swap(x, y, el_size) \
    {              \
        void *t[el_size];\
        memccpy(t, x, el_size, el_size);\
        memccpy(x, y, el_size, el_size);\
        memccpy(y, t, el_size, el_size);\
    }
#define order(x, y) \
    if (strcmp(x, y) > 0)      \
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

static yes_no find_pivot(char **left, char **right, char **pivot_ptr);
static char **partition(char **left, char **right, char *pivot);

void quicksort(char **left, char **right)
{
    char **p, *pivot;
    if (find_pivot(left, right, &pivot) == yes)
    {
        p = partition(left, right, pivot);
        quicksort(left, p - sizeof(char*));
        quicksort(p, right);
    }
}

static yes_no find_pivot(char **left, char **right, char **pivot_ptr)
{
    char *a = malloc(20); char *b = malloc(20); char *c = malloc(20); char **p;
    strcpy(a, *left);                        /* left value */
    strcpy(b, *(left + (right - left) / 2)); /* middle value */
    strcpy(c, *right);                       /* right value */
    o3(a, b, c);                      /* order these 3 values */
    if (strcmp(a, b) < 0)                        /* pivot will be the higher of 2 values */
    {
        strcpy(*pivot_ptr, b);
        return yes;
    }
    if (strcmp(b, c) < 0)
    {
        strcpy(*pivot_ptr, c);
        return yes;
    }
    for (p = left + sizeof(char*); p <= right; p += sizeof(char*))
        if (strcmp(*p, *left) != 0)
        {
            (strcmp(*p, *left) < 0) ? strcpy(*pivot_ptr, *left) : strcpy(*pivot_ptr,*p);
            return yes;
        }
    return no; /* all elements have the same value */
}

static char **partition(char **left, char **right, char *pivot)
{
    while (left <= right)
    {
        while (strcmp(*left, pivot) < 0)
            left += sizeof(char*);
        while (strcmp(*right, pivot) >= 0)
            right -= sizeof(char*);
        if (left < right)
        {
            swap(*left, *right);
            left += sizeof(char*);
            right -= sizeof(char*);
        }
    }
    return left;
}