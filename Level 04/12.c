#include <stdio.h>
int main() {

    int n1, n2;
    printf("Enter Size of First Array : ");
    scanf("%d", &n1);

    int arr1[n1];
    for(int i = 0; i < n1; i++) {
        printf("Enter Element %d : ", i + 1);
        scanf("%d", &arr1[i]);
    }

    printf("\nEnter Size of Second Array : ");
    scanf("%d", &n2);

    int arr2[n2];
    for(int i = 0; i < n2; i++) {
        printf("Enter Element %d : ", i + 1);
        scanf("%d", &arr2[i]);
    }

    int merge[n1 + n2];
    for(int i = 0; i < n1; i++)
        merge[i] = arr1[i];
    for(int i = 0; i < n2; i++)
        merge[n1 + i] = arr2[i];

    printf("\nMerged Array : ");
    for(int i = 0; i < n1 + n2; i++) {
        printf("%d ", merge[i]);
    }

    return 0;
}
