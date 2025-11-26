#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <time.h>
#include <string.h>


void merge(void *a, void *b, void *c, int size_a, int size_b, int el_size, int(*cmp)());
void merge_sort(void *key, int key_size, int el_size, int(*cmp)());


void print_array(int key[], int n);

void fill_array(int a[], int n, int low, int high);

