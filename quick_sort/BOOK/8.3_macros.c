/* Importance of Macros paranthesis */
#include <stdio.h>
#include <math.h>

#define SQ(x) ((x) * (x))
#define CUBE(x) ((SQ(x) * (x)))
#define F_POW(x) sqrt(sqrt(CUBE(x)))
#define MIN(x, y)  (((x) > (y))? (x): (y))
int main(void)
{
    int a = 2, b = 4;
    printf("sq(2) = %d\n", SQ(2));
    printf("cube(2) = %d\n", CUBE(2));
    printf("f-pow(2) = %f\n", F_POW(2));
    printf("Min(2, 4) = %d\n", MIN(2, 4));
}