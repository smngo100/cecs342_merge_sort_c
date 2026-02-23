/* 
----- Tools used -----
Compiler 
- gcc.exe

Editor
- VSCode

Websites 
- YouTube
    - https://www.youtube.com/watch?v=3j0SWDX4AtU
    - https://www.youtube.com/watch?v=mB5HXBb_HY8
*/

#include <stdio.h>
#include "merge_sort.h"

void print_array(int *arr, int length) {
    printf("{");
    for (int i = 0; i < length; i++) {
        printf("%d", arr[i]);
        if (i < length - 1) {
            printf(", ");
        }
    }
    printf("}");
}

void print_merge_sort(int *arr, int length) {
    printf("Input: ");
    print_array(arr, length);
    printf("\n");

    merge_sort(arr, length);
    printf("Sorted: ");
    print_array(arr, length);
    printf("\n\n");
}

int main(void) { 
    printf("CECS 342 Assignment 3\n");
    printf("Name: Sophia Ngo\n");
    printf("Algorithm: merge sort, Language: C\n\n");

    // Test cases 
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {5, 4, 3, 2, 1};
    int arr3[] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3};
    int arr4[] = {9, 1};

    int length1 = sizeof(arr1) / sizeof(arr1[0]);
    int length2 = sizeof(arr2) / sizeof(arr2[0]);
    int length3 = sizeof(arr3) / sizeof(arr3[0]);
    int length4 = sizeof(arr4) / sizeof(arr4[0]);
    
    print_merge_sort(arr1, length1);
    print_merge_sort(arr2, length2);
    print_merge_sort(arr3, length3);
    print_merge_sort(arr4, length4);
}
