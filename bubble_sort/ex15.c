#include <stdio.h>

void bubble_sort(int *, int);
void swap(int *a, int *b);
void bubble_a(int *a, int n);

int main(void)
{
    int a[] = { 2, 6, 8, 2, 1, 9, 5, 3, 5, 6, 4, 1};
    int n = sizeof(a) / sizeof(int);
    // printf("%d", n);
    for (int i = 0; i < n; i++)
        printf("%d\t", a[i]);
    printf("\n\n");
    // bubble_a(a, n);
    bubble_sort(a, n);
    // bubble_a(a, n);
    for (int i = 0; i < n; i++)
        printf("%d\t", a[i]);
    printf("\n\n");
}

void bubble_sort(int a[], int n)
{
    int cnt = 0;
    int no_change;
    for (int i = 0; i < n; ++i)
    {
        no_change = 1;
        for (int j = i + 1; j < n; ++j)
        {
            if (a[i] > a[j])
            {
                swap(&a[i], &a[j]);
                no_change = 0;
            }
            cnt++;
        }
        if (no_change)
        {
            printf("%d\n", cnt);
            return;
        }
    }
    printf("%d\n", cnt);
}

void bubble_a(int *a, int n)
{
    int i, j, cnt = 0, no_change;
    for (i = 0; i < n; ++i)
    {
        no_change = 1;
        for (j = n - 1; j > i; --j)
        {
            if (a[i] > a[j])
            {
                swap(a + i, a + j);
                no_change = 0;
            }
                cnt++;
        }
        if (no_change)
            {
                printf("%d\n",cnt);
                return;
            }
    }
        printf("%d\n", cnt);
}

void swap(int *a, int *b)
{
    int tmp = *b;
    *b = *a;
    *a = tmp;
}