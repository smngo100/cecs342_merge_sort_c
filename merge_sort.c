#include <stddef.h>
#include <stdlib.h>

static void merge(int *a, size_t left, size_t right, size_t mid) { 
    // Size of both sides
    size_t leftSize = mid - left + 1;
    size_t rightSize = right - mid;

    // Create dynamic arrays 
    // sizeof(*L/R) is holding the data type of *L/R
    int *L = malloc(leftSize * sizeof(*L));
    int *R = malloc(rightSize * sizeof(*R));

    // If one side does not exist
    if (!L || !R) {
        free(L);
        free(R);
        return;
    }

    for (size_t i = 0; i < leftSize; ++i) {
        L[i] = a[left + i];
    }

    for (size_t i = 0; i < rightSize; ++i) {
        R[i] = a[mid + 1 + i];
    }

    size_t i = 0, j = 0, k = left;

    while (i < leftSize && j < rightSize) {
        if (L[i] <= R[j]) { 
            a[k++] = L[i++];
        }

        else { 
            a[k++] = R[j++];
        }
    }

    while (i < leftSize) {
        a[k++] = L[i++];
    }

    while (j < rightSize) {
        a[k++] = R[j++];
    }

    free(L);
    free(R);
}

static void merge_sort_recursive(int *a, size_t left, size_t right) {
    // How we'll keep track of the subarrays when they're one element
    // Left = right means they're at the same index 
    if (left >= right) {
        return;
    }
    
    // Midpoint formula
    size_t mid = left + ((right - left) / 2);

    merge_sort_recursive(a, left, mid);
    merge_sort_recursive(a, mid + 1, right);
    merge(a, left, right, mid);
}

void merge_sort(int *a, size_t n) {
    if (n < 2) {
        return;
    }
    merge_sort_recursive(a, 0, n-1);
}