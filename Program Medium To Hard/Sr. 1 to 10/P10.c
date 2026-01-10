#include <stdio.h>
int main() {

    int n;
    printf("Enter Size Of Array : ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter %d Element Of Array : ", i+1);
        scanf("%d", &arr[i]);
    }

    int pos;
    printf("Enter Position to Insert : ");
    scanf("%d", &pos);

    int val;
    printf("Enter Value to Insert : ");
    scanf("%d", &val);

    for(int i = n; i >= pos; i--) {
        arr[i] = arr[i-1];
    }

    arr[pos-1] = val;
    n++;

    for(int i = 0; i < n; i++) {
        printf("%d | ", arr[i]);
    }

    return 0;
}