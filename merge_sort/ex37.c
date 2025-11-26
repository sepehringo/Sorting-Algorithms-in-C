#include <stdio.h>
#include <string.h>
#include "timer.c"
#include <assert.h>

#define MAXWORD 50 /* max word size */
#define N 1000     /* array size of w[] */
void merge_sort_str(char *key[], int n);
void _merge_str(char *a[], char *b[], char *c[], int m, int n);
void wrt_words(char *w[], int n);
void error_exit_calloc_failed();
void error_exit_word_too_long();
void error_exit_too_many_words();

int main(void)
{
    char word[MAXWORD]; /* work space */
    char *w[N];         /* an array of pointers */
    int n;              /* number of words to be sorted */
    int i;

    for (i = 0; scanf("%s", word) == 1; ++i)
    {
        if (i >= N)
            error_exit_too_many_words();
        if (strlen(word) > MAXWORD)
            error_exit_word_too_long();
        w[i] = calloc(strlen(word) + 1, sizeof(char));
        if (w[i] == NULL)
            error_exit_calloc_failed();
        strcpy(w[i], word);
    }
    merge_sort_str(w, i);
    wrt_words(w, i);
}


void merge_sort_str(char *key[], int n)
{
    int j, k, m;
    char** w;
    int index = 0;
    int *factors = malloc(sizeof(int));
    int i;
    m = n;
    // First check for how many power of two can be found in "n" and add them in an array called factors
    for (i = 1; m > 0; i *= 2)
    {
        if (m % 2 != 0)
        {
            factors = realloc(factors, index * sizeof(int));
            factors[index++] = i;
        }
        m /= 2;
    }
    // Do the merge sort for each array with size that is a power of two
    int sum = 0;
    for (int h = 0; h < index; h++)
    {
        w = calloc(factors[h], sizeof(char*));
        assert(w != NULL);
        for (k = 1; k < factors[h]; k *= 2)
        {
            for (j = 0; j < factors[h] - k; j += 2 * k)
                _merge_str(key + j + sum, key + j + k + sum, w + j, k, k);
            for (j = 0; j < factors[h]; ++j)
                strcpy(key[j + sum], w[j]);
        }
        sum += factors[h];
        free(w);
    }
    // Merge all those, factors of "n", sized sorted arrays to make a whole sorted array
    sum = 0;
    for (int i = 0; i < index - 1; i++)
    {
        sum += factors[i];
        w = calloc(sum + factors[i + 1], sizeof(char*));
        assert(w != NULL);

        _merge_str(key, key + sum, w, sum, factors[i + 1]);
        for (j = 0; j < factors[i + 1]; ++j)
            strcpy(key[j], w[j]);
        free(w);
    }

    free(factors);
}

void _merge_str(char *a[], char *b[], char *c[], int m, int n)
{
    int i = 0, j = 0, k = 0;
    while (i < m && j < n)
        if (strcmp(a[i] , b[j]) < 0)
            {strcpy(c[k], a[i]);k++;i++;}
        else
            {strcpy(c[k], b[j]);k++;j++;}
    // Pick Any Remainders
    while (i < m)
        {strcpy(c[k], a[i]);k++;i++;}
    while (j < n)
        {strcpy(c[k], b[j]);k++;j++;}
}

void wrt_words(char *w[], int n)
{
    int i;
    for (i = 0; i < n; ++i)
        printf("%s\n", w[i]);
}

void error_exit_calloc_failed()
{
    printf("%s",
           "ERROR: The call to calloc() failed to\n"
           "   allocated the requested memory - bye!\n");
    exit(1);
}
void error_exit_too_many_words()
{
    printf("ERROR: At most %d words can be sorted\n", N);
    exit(1);
}
void error_exit_word_too_long()
{
    printf("%s%d%s",
           "ERROR: A word with more than ", MAXWORD, "\n"
                                                     "   character was found - bye!\n");
    exit(1);
}