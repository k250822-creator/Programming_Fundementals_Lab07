#include <stdio.h>

int main() {
    int n1, n2;
    printf("Enter number of students in Section A: ");
    scanf("%d", &n1);
    int sectionA[n1];
    printf("Enter roll numbers of Section A:\n");
    for (int i = 0; i < n1; i++) {
        scanf("%d", &sectionA[i]);
    }
    printf("Enter number of students in Section B: ");
    scanf("%d", &n2);
    int sectionB[n2];
    printf("Enter roll numbers of Section B:\n");
    for (int i = 0; i < n2; i++) {
        scanf("%d", &sectionB[i]);
    }
    int merged[n1 + n2];
    int k = 0;
    for (int i = 0; i < n1; i++) {
        merged[k++] = sectionA[i];
    }
    for (int i = 0; i < n2; i++) {
        merged[k++] = sectionB[i];
    }
    printf("\nCombined list of roll numbers:\n");
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d ", merged[i]);
    }

    printf("\n");

    return 0;
}
