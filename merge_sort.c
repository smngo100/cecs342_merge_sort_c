#include <stddef.h>
#include <stdlib.h>

// Merge two sorted subarrays into one 
static void merge(int *a, size_t left, size_t right, size_t mid) { 
    // Size of both sides
    size_t leftSize = mid - left + 1;
    size_t rightSize = right - mid;

    // Allocate temporary arrays
    int *L = malloc(leftSize * sizeof(*L));
    int *R = malloc(rightSize * sizeof(*R));

    // Check allocation success
    if (!L || !R) {
        free(L);
        free(R);
        return;
    }

    // Copy left half into L 
    for (size_t i = 0; i < leftSize; ++i) {
        L[i] = a[left + i];
    }

    // Copy right half into R
    for (size_t i = 0; i < rightSize; ++i) {
        R[i] = a[mid + 1 + i];
    }

    // Merge temp arrays back into a[]
    size_t i = 0, j = 0, k = left;

    // While both halves have elements, place the smaller into the array
    while (i < leftSize && j < rightSize) {
        if (L[i] <= R[j]) { 
            a[k++] = L[i++];
        } else { 
            a[k++] = R[j++];
        }
    }

    // Copy any remaining elements
    while (i < leftSize) {
        a[k++] = L[i++];
    }

    while (j < rightSize) {
        a[k++] = R[j++];
    }

    // Free temporary memory
    free(L);
    free(R);
}

// Recursively split array and sort halves
static void merge_sort_recursive(int *a, size_t left, size_t right) {
    // Base case of one element
    if (left >= right) {
        return;
    }
    
    // Midpoint formula
    size_t mid = left + ((right - left) / 2);

    // Sort left and right halves
    merge_sort_recursive(a, left, mid);
    merge_sort_recursive(a, mid + 1, right);

    // Merge sorted halves
    merge(a, left, right, mid);
}

// Entry point for merge sort 
// Skips sorting if array has fewer than 2 elements
void merge_sort(int *a, size_t n) {
    if (n < 2) {
        return;
    }
    merge_sort_recursive(a, 0, n-1);
}