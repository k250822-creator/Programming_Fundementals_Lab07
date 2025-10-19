#include <stdio.h>

int main() {
    int n, k;
    printf("Enter number of employees: ");
    scanf("%d", &n);

    int emp[n];
    printf("Enter employee IDs:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &emp[i]);
    }
    printf("Enter number of positions to rotate (k): ");
    scanf("%d", &k);
    while (k > n) {
        k = k - n;
    }

    int rotated[n];
    int newIndex = 0;
    for (int i = n - k; i < n; i++) {
        rotated[newIndex] = emp[i];
        newIndex++;
    }
    for (int i = 0; i < n - k; i++) {
        rotated[newIndex] = emp[i];
        newIndex++;
    }
    printf("\nNew shift order after right rotation by %d positions:\n", k);
    for (int i = 0; i < n; i++) {
        printf("%d ", rotated[i]);
    }

    printf("\n");
    return 0;
}
