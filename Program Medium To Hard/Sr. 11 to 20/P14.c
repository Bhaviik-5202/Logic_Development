/*
        1 
      2 1 2 
    3 2 1 2 3 
  4 3 2 1 2 3 4 
    3 2 1 2 3 
      2 1 2 
        1 
*/
#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int  j= 1; j <= (n - i); j++) {
            printf("  ");
        }
        for (int j = i; j >= 2; j--) {
            printf("%d ", j);
        }
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    for (int i = n - 1; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = i; j >= 2; j--) {
            printf("%d ", j);
        }
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}