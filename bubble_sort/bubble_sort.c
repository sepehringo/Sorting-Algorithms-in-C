static void swap(int *k, int *h)
{
    int tmp = *k;
    *k = *h;
    *h = tmp;
}
void bubble_sort(int a[], int n)
{
    int cnt = 0;
    int i, j, no_change;            /* no_change acts as a true or false flag */
    for ( i = 0; i < n; ++i)
    {
        no_change = 1;
        for ( j = i + 1; j < n; ++j)
        {
            if (a[i] > a[j])
            {
                swap(a + i, a + j);
                no_change = 0;
            }
            cnt++;
        }
        if (no_change == 1)
        {
            printf("%d\n", cnt);
            return;
        }
    }
    printf("%d\n",cnt );
}
