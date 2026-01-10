#include <stdio.h>
int main() {

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr1[n], arr2[n];
    for(int i = 0; i < n; i++) {
        printf("Enter Element %d : ", i + 1);
        scanf("%d", &arr1[i]);
    }

    for(int i = 0; i < n; i++) {
        arr2[i] = arr1[i];
    }

    printf("\nCopied Array Elements : ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }

    return 0;
}
