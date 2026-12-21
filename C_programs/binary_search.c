#include<stdio.h>
#include<stdlib.h>

int binarySearch(int *, int , int , int );

int main() {
    int n, key;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements of the array in sorted order: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the element to be searched: ");
    scanf("%d", &key);
    int result = binarySearch(arr, 0, n - 1, key);
    if (result == -1) {
        printf("Element not found in the array.\n");
    } else {
        printf("Element found at index %d.\n", result);
    }
    free(arr);
    return 0;
}
int binarySearch(int *arr, int low, int high, int key) {
if (low > high) {
        return -1; // Element not found
    }
    int mid = (low + high) / 2;
    if (arr[mid] == key) {
        return mid; // Element found at index mid
    }
    if (arr[mid] > key) {
        return binarySearch(arr, low, mid - 1, key); // Search in the left half
    } else {
        return binarySearch(arr, mid + 1, high, key); // Search in the right half
    }
}

