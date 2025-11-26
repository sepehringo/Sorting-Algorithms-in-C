# Sorting Algorithms in C

A comprehensive collection of classic sorting algorithm implementations in C, created while studying "C for Everyone" by Ira Pohl.

## 📚 Contents

### 1. **Bubble Sort** 🫧
Simple comparison-based sorting algorithm that repeatedly steps through the list, compares adjacent elements and swaps them if they are in the wrong order.

**Files:**
- `bubble_sort.c` - Standard bubble sort with optimization flag
- `6.7_bubble_sort.c` - Textbook version
- `ex15.c` - Exercise implementation

**Time Complexity:**
- Best: O(n) - when array is already sorted
- Average: O(n²)
- Worst: O(n²)

**Space Complexity:** O(1)

### 2. **Merge Sort** 🔀
Efficient, stable, divide-and-conquer sorting algorithm that divides the array into halves, sorts them, and merges them back together.

**Implementations:**

**Basic Merge Sort (Power of 2 sizes only):**
- `6.9_mergesort.c` / `6.9_mergesort.h` - Iterative merge sort (requires array size to be power of 2)
- `6.9_test_mergesort.c` - Test file for basic version

**Advanced: Iterative Merge Sort for ANY Array Size** ⭐
- `ex19.c` - **Non-recursive iterative merge sort that handles arrays of any size**
  - Breaks array into power-of-2 factors (e.g., 27 = 16 + 8 + 2 + 1)
  - Sorts each factor independently using iterative merge sort
  - Merges all sorted subarrays progressively
  - **No recursion** - pure iterative approach
  - Includes performance comparison with recursive version and bubble sort

**Recursive Merge Sort:**
- `recursive_merge.c` - Classic recursive divide-and-conquer implementation
- `mergesort_for_all_sizes(int)/` - Recursive version handling any array size

**Other Implementations:**
- `ex37.c` - String merge sort implementation
- `merge_sort_stdlib.c` - Using stdlib comparison functions
- `test_merge.c` - Performance testing and comparison

**Generic Implementations (void* for any data type):**
- `mergesort_generic/` - Generic merge sort
  - `mergesort.c` / `mergesort.h` - Main implementation
  - `mergesort_test.c` - Test with multiple types
  - `another_version/` - Alternative approach
  - `arash_version/` - Collaborative implementation

**Helper Files:**
- `6.9_merge.c` - Core merge function for combining sorted arrays
- `fill_array.c` - Array initialization utilities
- `timer.c` - Performance timing utilities
- `6.3_swap.c` - Swap helper function

**Time Complexity:**
- Best: O(n log n)
- Average: O(n log n)
- Worst: O(n log n)

**Space Complexity:** O(n)

### 3. **Quick Sort** ⚡
Efficient, in-place, divide-and-conquer sorting algorithm that picks a pivot element and partitions the array around it.

**Files:**
- `BOOK/` - Textbook implementations
  - `qsort.c` - Pointer-based quicksort with macros
  - `8.5_qsort.c` - Book section implementation
  - `test_qsort.c` - Test file
  - `quicksort_book_test.c` - Alternative test
  - `qsort_worng_in_book.c` - Buggy version (educational)
  - `qsort_failed_try.c` - Failed attempts (learning examples)

- `quicksort_generic/` - Generic quicksort for any data type
  - `quicksort_generic.c` - Generic implementation using void*

**Exercises:**
- `ex20_qsort_stdlib_definition.c` - Using stdlib qsort
- `ex22_10000_qsort.c` - Testing with 10,000 elements
- `ex23_10000_qsort_time.c` - Performance timing
- `ex24_quicksort_string.c` - String sorting
- `ex24_string_sorting.c` - Alternative string sort
- `ex25_quicksort_bubble.c` - Hybrid quicksort/bubble sort
- `ex26_bad_pivot_qsort.c` - Demonstrates bad pivot selection

**Time Complexity:**
- Best: O(n log n)
- Average: O(n log n)
- Worst: O(n²) - when pivot is poorly chosen

**Space Complexity:** O(log n) - recursive call stack

### 4. **Heap Sort** 🌳
Comparison-based sorting algorithm using a binary heap data structure. Converts array to max-heap, then repeatedly extracts maximum.

**Files:**
- `ex33_heap_sort.c` - Main heap sort implementation
- `tree.h` / `type.h` / `fct_proto.h` - Required headers
- `functions.c` - Tree/heap manipulation functions

**Features:**
- Builds BST from array
- Performs heap sort using tree structure
- Recursive implementation

**Time Complexity:**
- Best: O(n log n)
- Average: O(n log n)
- Worst: O(n log n)

**Space Complexity:** O(1) - sorts in place (excluding tree structure overhead)

## 📊 Comparison Table

| Algorithm | Best | Average | Worst | Space | Stable | In-Place |
|-----------|------|---------|-------|-------|--------|----------|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) | ✅ Yes | ✅ Yes |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) | ✅ Yes | ❌ No |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) | ❌ No | ✅ Yes |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) | ❌ No | ✅ Yes |

## 🚀 Usage Examples

### Bubble Sort
```c
#include <stdio.h>

void bubble_sort(int a[], int n) {
    for (int i = 0; i < n; ++i) {
        int no_change = 1;
        for (int j = i + 1; j < n; ++j) {
            if (a[i] > a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
                no_change = 0;
            }
        }
        if (no_change) break;  // Already sorted
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    bubble_sort(arr, n);
    
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);  // Output: 11 12 22 25 34 64 90
    
    return 0;
}
```

### Merge Sort
```c
#include "6.9_mergesort.h"

int main() {
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    merge_sort(arr, n);
    
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    
    return 0;
}
```

### Quick Sort (stdlib)
```c
#include <stdlib.h>
#include <stdio.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    qsort(arr, n, sizeof(int), compare);
    
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    
    return 0;
}
```

### Heap Sort (using BST)
```c
#include "tree.h"

int main() {
    int arr[] = {8, 4, 15, 2, 6, 9, 17};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    BTREE tree = create_BST(arr, n, cmp_int);
    int sorted[n];
    
    heap_sort(tree, sorted, n, 0, cmp_int);
    
    for (int i = 0; i < n; i++)
        printf("%d ", sorted[i]);
    
    return 0;
}
```

## 🛠️ Building & Testing

### Compile Single File
```bash
# Bubble sort
cd bubble_sort
gcc -Wall -o bubble bubble_sort.c
./bubble

# Merge sort (basic - power of 2 only)
cd merge_sort
gcc -Wall -o merge 6.9_mergesort.c 6.9_merge.c 6.9_test_mergesort.c
./merge

# Iterative merge sort for ANY array size (ex19)
cd merge_sort
gcc -Wall -o ex19 ex19.c
./ex19

# Recursive merge sort
cd merge_sort
gcc -Wall -o recursive recursive_merge.c
./recursive

# Quick sort (from book)
cd quick_sort/BOOK
gcc -Wall -o qsort qsort.c test_qsort.c
./qsort

# Heap sort
cd heap_sort
gcc -Wall -o heap ex33_heap_sort.c functions.c
./heap
```

### Compile Generic Versions
```bash
# Generic merge sort
cd merge_sort/mergesort_generic
gcc -Wall -o test mergesort.c merge.c fill_array.c print_array.c mergesort_test.c
./test

# Generic quick sort
cd quick_sort/quicksort_generic
gcc -Wall -o qsort_gen quicksort_generic.c
./qsort_gen
```

### Testing with Different Sizes
```bash
# Test quicksort with 10,000 elements
cd quick_sort
gcc -Wall -o test_10k ex22_10000_qsort.c
./test_10k

# Measure timing
gcc -Wall -o timing ex23_10000_qsort_time.c
./timing
```

## 🔑 Key Concepts

### Bubble Sort
- **Optimization**: No-change flag to detect sorted array early
- **Passes**: Each pass bubbles largest element to end
- **Best for**: Small datasets, nearly sorted data

### Merge Sort
- **Divide & Conquer**: Splits array recursively
- **Stability**: Maintains relative order of equal elements
- **Generic Implementation**: Uses `void*` and comparison functions
- **Power of 2 Constraint**: Basic version (6.9_mergesort.c) requires array size as power of 2
- **Iterative for Any Size** ⭐: `ex19.c` implements non-recursive merge sort for arrays of ANY size
  - Decomposes array size into sum of powers of 2 (e.g., 27 = 16 + 8 + 2 + 1)
  - Sorts each power-of-2 subarray iteratively
  - Progressively merges sorted subarrays
  - **Pure iterative** - no recursion, no stack overflow risk
  - More memory efficient than recursive version
- **Recursive Version**: Classic implementation with divide-and-conquer recursion

### Quick Sort
- **Pivot Selection**: Critical for performance
- **Partitioning**: Elements < pivot go left, > pivot go right
- **In-place**: Minimal extra memory
- **Worst Case**: O(n²) when pivot is always min/max (bad pivot selection)
- **Stdlib Version**: `qsort()` available in `<stdlib.h>`

### Heap Sort
- **Binary Heap**: Complete binary tree property
- **Max Heap**: Parent ≥ children
- **Two Phases**: 
  1. Build heap (heapify)
  2. Extract max repeatedly
- **Not Stable**: Equal elements may be reordered

## 📂 Directory Structure

```
sorting_algorithms/
├── README.md
├── bubble_sort/
│   ├── bubble_sort.c
│   ├── 6.7_bubble_sort.c
│   └── ex15.c
├── merge_sort/
│   ├── 6.9_mergesort.c
│   ├── 6.9_mergesort.h
│   ├── 6.9_test_mergesort.c
│   ├── ex19.c (any size)
│   ├── ex37.c (strings)
│   ├── merge_sort_stdlib.c
│   ├── mergesort_for_all_sizes(int)/
│   └── mergesort_generic/
│       ├── mergesort.c
│       ├── another_version/
│       └── arash_version/
├── quick_sort/
│   ├── BOOK/
│   │   ├── qsort.c
│   │   ├── 8.5_qsort.c
│   │   └── test files
│   ├── quicksort_generic/
│   └── ex20-26 (exercises)
└── heap_sort/
    ├── ex33_heap_sort.c
    ├── tree.h
    ├── type.h
    ├── fct_proto.h
    └── functions.c
```

## 🎓 Learning Path

1. **Start with Bubble Sort** - Understand basic comparison and swapping
2. **Move to Merge Sort** - Learn divide-and-conquer and recursion
3. **Study Quick Sort** - Master partitioning and pivot selection
4. **Explore Heap Sort** - Understand heap data structure
5. **Compare Performance** - Analyze time/space tradeoffs
6. **Generic Implementations** - Learn `void*` and function pointers

## 📝 Notes

- **Stability**: Merge sort and bubble sort are stable; quick sort and heap sort are not
- **In-place**: Quick sort, heap sort, and bubble sort are in-place; merge sort requires O(n) extra space
- **Best Choice**: 
  - Small arrays: Bubble sort (simple)
  - General purpose: Quick sort (fast average case)
  - Guaranteed O(n log n): Merge sort or heap sort
  - Nearly sorted: Bubble sort with optimization
  - Stable sorting needed: Merge sort

## 📖 References

- **Book**: "C for Everyone" by Ira Pohl
- **Course**: UC Santa Cruz - C for Everyone Specialization
- **Chapters**: 
  - C6: Bubble Sort, Merge Sort
  - C8: Quick Sort
  - C10: Heap Sort (using binary trees)

## 🤝 Contributing

Contributions welcome:
- Add new sorting algorithms (insertion, selection, radix, counting, etc.)
- Optimize existing implementations
- Add more test cases
- Improve documentation
- Add performance benchmarks

## 📄 License

Educational purposes - Free to use and modify

---

**Author**: Sepehr  
**Year**: 2024-2025  
**Context**: Sorting Algorithms study from "C for Everyone"
