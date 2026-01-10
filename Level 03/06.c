//6. Find the Largest Element in an array


#include <stdio.h>
int main() {

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Enter %d Element Of Array : ", i+1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if ( arr[0] < arr[i] ) {
            arr[0] = arr[i];
        }
    }

    printf("Largest Number : %d", arr[0]);
    
    return 0;
}