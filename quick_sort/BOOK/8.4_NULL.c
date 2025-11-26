/* NULL is either defined as 0
or defined as ((void*) 0)*/

#include <stdio.h>

#define Null ((void *) 0)

int main()
{
    printf("NULL is %p\n Defined Null is %p\n",NULL, Null);
}