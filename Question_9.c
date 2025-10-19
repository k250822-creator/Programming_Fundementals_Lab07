#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[10];
    int i, search;
    for (i = 0; i < 10; i++) {
        arr[i] = rand() % 100;
    }
    printf("Generated numbers: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nEnter a number to search: ");
    scanf("%d", &search);
    for (i = 0; i < 10; i++) {
        if (arr[i] == search) {
            printf("Number found at index %d\n", i);
            return 0; 
        }
    }
    printf("Number not found in the list.\n");
    return 0;
}
