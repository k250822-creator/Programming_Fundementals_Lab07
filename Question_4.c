#include <stdio.h>

int main() {
    int n;
    printf("Enter number of sales: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter product IDs sold today:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int maxCount = 0;
    int mostFrequent;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }
    printf("Most frequent product ID: %d\n", mostFrequent);
    printf("Number of times sold: %d\n", maxCount);

    return 0;
}
