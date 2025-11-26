#include <stdio.h>

#define INITIALIZE_TOKEN int a = 2;         /* Token Strings can be anything that will be placed in code */
#define SECONDS_PER_DAY 60*60*24
int main()
{
    INITIALIZE_TOKEN
    printf("a=%d and seconds in a day is %d\n",a, SECONDS_PER_DAY);
}