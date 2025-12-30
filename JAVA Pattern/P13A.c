#include <stdio.h>
int main() {

    int n = 5;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= 1; j++) {
            for(int k = 1; k <= n-i+1; k++) {
                printf("  ");
            }
            for(int k = 1; k <= i; k++) {
                printf("* ");
            }
            for(int k = 1; k < i; k++) {
                printf("* ");
            }
        }
            printf("\n");
    }

    for(int i = n-1; i >= 1; i--) {
        for(int j = 1; j <= 1; j++) {
            for(int k = 1; k <= n-i+1; k++) {
                printf("  ");
            }
            for(int k = 1; k <= i; k++) {
                printf("* ");
            }
            for(int k = 1; k < i; k++) {
                printf("* ");
            }
        }
            printf("\n");
    }
    return 0;
}