#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter a number to get it as power of 2s:");
    scanf("%d", &n);

    for (int i = 1; n > 0; i *= 2)
    {
        if (n % 2 !=0)
            printf("%d\t", i);
        n /= 2;
    }
}