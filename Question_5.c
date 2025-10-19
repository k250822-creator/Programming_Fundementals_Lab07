#include <stdio.h>

int main() {
    int n, defectiveCode;
    printf("Enter number of sold items: ");
    scanf("%d", &n);

    int items[n];
    printf("Enter the item codes:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &items[i]);
    }
    printf("Enter defective item code to remove: ");
    scanf("%d", &defectiveCode);

    int validItems[n];  
    int validCount = 0;
    for (int i = 0; i < n; i++) {
        if (items[i] != defectiveCode) {
            validItems[validCount] = items[i];
            validCount++;
        }
    }
    printf("\nNew array (without defective item %d):\n", defectiveCode);
    for (int i = 0; i < validCount; i++) {
        printf("%d ", validItems[i]);
    }

    printf("\n");

    return 0;
}
