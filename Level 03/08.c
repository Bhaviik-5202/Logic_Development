// Search for an element in an Array

#include <stdio.h>
int main() {

    
    int found;
    int y = 0;
    
    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter %d Elemnts Of Array: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int x;
    printf("Enter The Element To Search : ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            found = i;
            y = 1;
            break;
        }
    }

    if (y == 1) {
        printf("Element Found At %d", found + 1);
    }
    else {
        printf("Not Found\n");
    }

    return 0;
}