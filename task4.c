#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n1, n2;
    int i;
    
    printf("Enter size of the first array: ");
    scanf("%d", &n1);

    arr = (int *)calloc(n1, sizeof(int)); // calloc initializes memory to 0
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("First array after calloc (initialized to 0):\n");
    for (i = 0; i < n1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    
    for ( i = 0; i < n1; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("First array after modification:\n");
    for (i = 0; i < n1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    printf("\nEnter size of the second array: ");
    scanf("%d", &n2);

    arr = (int *)malloc(n2 * sizeof(int)); 
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for ( i = 0; i < n2; i++) {
        arr[i] = (i + 1) * 5;
    }

    printf("Second array after malloc:\n");
    for (i = 0; i < n2; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
   
    free(arr);

    return 0;
}

