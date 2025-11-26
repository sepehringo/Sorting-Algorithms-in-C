#include <stdio.h>
#include "other.c"
#ifndef ID1
#define ID1 3
#endif
int main()
{

    printf("ID1=%d ID2=%d and stdio.h are define in other.c\nthis would result in error/warning if these are also in this file\nID1=%d ID2=%d\n",3,2,ID1,ID2);
}