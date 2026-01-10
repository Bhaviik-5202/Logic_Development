#include <stdio.h>
int main() {

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        printf("Enter %d Elements:\n", i+1);
        scanf("%d", &arr[i]);
    }

    printf("Array Element :\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}