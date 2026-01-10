#include <stdio.h>
int main() {

    int n, key, found = 0;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        printf("Enter Element %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nEnter Element to Search : ");
    scanf("%d", &key);

    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            printf("Element Found at Position %d", i + 1);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Element Not Found");

    return 0;
}
