#include "tree.h"

void prn_int(int n)
{
    printf("%d ", n);
}


int cmp_int(const void* a, const void* b)
{
    if (*(int*)a == *(int*)b)
        return 0;
    if (*(int*)a > *(int*)b)
        return 1;
    return -1;
}

int main()
{
    DATA arr[] = { 8,4,15,2,6,9,17,};
    printf("Array size: %lu\n", sizeof(arr) / sizeof(arr[0]));

    BTREE tree = create_BST(arr, sizeof(arr) / sizeof(arr[0]), cmp_int);
    print_tree(tree, prn_int, 0);

    
    printf("\n\nIn-order traversal:\n");
    inOrder(tree, prn_int);

    printf("\n\nPost-order traversal:\n");
    postOrder(tree, prn_int);

    printf("\n\nPre-order traversal:\n");
    preOrder(tree, prn_int);
    printf("\n\n");

    printf("Btree count: %d\n", count_Btree(tree));
    int look_for = 3;
    printf("Btree count of 3s: %d\n", count_Btree_nodes_having(tree, &look_for, cmp_int));
    printf("\nLeafs:\n");
    print_leaf(tree, prn_int);

    int key[7];
    inOrder_to_array(key, tree, 0);
    printf("\nTree to array: \n");
    for (int i = 0; i < 7;i++)
        printf("%d ", key[i]);
    printf("\n\n");
    int key_it[7];
    inOrder_to_array_itr(tree, key_it, 7);
    printf("\nTree to array(iterative): \n");
    for (int i = 0; i < 7;i++)
        printf("%d ", key[i]);
    printf("\n\n");

    printf("\nAfter delete_root:\n");
    printf("\n%d \n",(tree = replace_root_with_rightmost_leaf(tree))->d);
    print_tree(tree, prn_int, 0);
    printf("\n");
    
    printf("\nmax heap:\n");
    heapify_max(tree, cmp_int);
    print_tree(tree, prn_int, 0);
    printf("\n");
    
    printf("\nmin heap:\n");
    heapify_min(tree, cmp_int);
    print_tree(tree, prn_int, 0);
    printf("\n");
    
    printf("\nSort array:\n");
    int size = count_Btree(tree);
    DATA sort_arr[size];
    heap_sort(tree, sort_arr, size, 0, cmp_int);
    for (int i = 0; i < size; i++)
        printf("%d ", sort_arr[i]);
    printf("\n");
}