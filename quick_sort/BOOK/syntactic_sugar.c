/* Same as Token Strings, anything can be used to help with syntax */
#include <stdio.h>

#define EQ ==
#define ASSIGN = 

int main(void)
{
    int a ASSIGN 2;
    if (a EQ 2)
        printf("It worked!\n");
}