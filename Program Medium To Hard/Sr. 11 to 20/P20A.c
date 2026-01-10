#include <stdio.h>
int main() {

    int n = 14;
    int num = 1;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            if ( i == 1 || j == 1 || i == n || j == n) {
                printf("%d ", n-3);
            }
            else if ( i == 2 || j == 2 || i == n-1 || j == n-1) {
                printf("%d ", n-4);
            }
            else if ( i == 3 || j == 3 || i == n-2 || j == n-2) {
                printf("%d ", n-5);
            }
            else if ( i == 4 || j == 4 || i == n-3 || j == n-3) {
                printf("%d ", n-6);
            }
            else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}