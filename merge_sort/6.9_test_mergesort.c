#include "6.9_mergesort.h"

#include "6.9_merge.c"
#include "6.9_mergesort.c"
#include "fill_array.c"
#include "print_array.c"

int main()
{
    int sz;
    printf("Enter the size of array: ");
    scanf("%d", &sz);
    int key[sz];
    fill_array(key, sz, 1, 10);
    print_array(key, sz);
    merge_sort(key, sz);
    print_array(key, sz);
}