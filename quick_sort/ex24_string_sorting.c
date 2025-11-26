#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ex24_quicksort_string.c"
int cmp_words(const void *vp, const void *vq);
void prn_wrds(char *a[], int size);
int main(void)
{
    char* words[] = {"zxy", "abc", "az", "za"};
    prn_wrds(words, 4);
    printf("\n");
    quicksort(words, &words[3]);
    prn_wrds(words, 4);
    printf("\n");
}
/* Because vp is a pointer to an element of the array, and that element is of the type,char*. so we need a pointer 
to char*, and then it's dereference or, cast strcmp parameters to char** and then dereference it */
int cmp_words(const void* vp, const void* vq)
{
    char * const *p = vp;
    char * const *q = vq;
    // return strcmp(*p, *q);
    return strcmp(*(char**)vp, *(char**)vq);
}

void prn_wrds(char *a[], int size)
{
    int i;
    for (i = 0; i < size; ++i)
        printf("%10s", a[i]);
}