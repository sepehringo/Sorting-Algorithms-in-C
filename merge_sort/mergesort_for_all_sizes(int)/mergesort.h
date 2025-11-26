#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <time.h>
#include <string.h>


void swap(void *a, void *b, int el_size);
void merge(int *a, int *b, int *c, int size_a, int size_b);
void merge_sort(int key[], int key_size);


void print_array(int key[], int n);

void fill_array(int a[], int n, int low, int high);

