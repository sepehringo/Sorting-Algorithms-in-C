#include <stdio.h>

#define message_for(a, b)\
    printf(#a " and " #b ":We love you!\n")
#define X(i) x ## i

int main()
{
    message_for(Carole, Debra);
    int X(2) = 2;
    printf("x2 = %d\n", x2);
}