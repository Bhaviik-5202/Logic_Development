// 9. Reverse Array Elements

#include <stdio.h>
int main() {

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter %d Element Of Array : ", i+1);
        scanf("%d", &arr[n]);
    }

    for (int i = n; i > 0; i--) {
        printf("%d \n", arr[i]);
    }
    
    return 0;
}