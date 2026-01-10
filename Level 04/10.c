#include <stdio.h>
int main() {

    int n, pos, val;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        printf("Enter Element %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nEnter Position and Value to Insert : ");
    scanf("%d %d", &pos, &val);

    for(int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = val;
    n++;

    printf("\nArray After Insertion : ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;   
}
