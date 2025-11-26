#include <stdio.h>
#include <stdlib.h>

#include "fill_array.c"
#include "print_array.c"

int main(void)
{
    int size,
    printf("Enter size of array: ");
    scanf("%d", size);
    int array[size];
    fill_array(array, size);
    print_array(array, size);
    mergesort(array, sizeof(int), size, int);
}