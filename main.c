
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, n;

    // Asking user for the number of elements
    printf("Enter the number of integers: ");
    scanf("%d", &n);

    // Dynamically allocating memory
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Taking input for the array elements
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Printing the array elements
    printf("Entered integers are:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // Freeing the dynamically allocated memory
    free(arr);

    return 0;
}
