#include <stdio.h>
int main() {

    int n = 6;
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            printf("  ");
        }
        printf("* ");
        if ( i != 0) {
            for(int j = 0; j < 2*i -1; j++) {
                printf("  ");
            }
            printf("* ");
        }
        printf("\n");
    }

    for(int i = 1; i < n-1; i++) {
        for(int j = 0; j < i+1; j++) {
            printf("  ");
        }
        printf("* ");
        if ( i != n-2) {
            for(int j = 0; j < 2*(n-i)-5; j++) {
                printf("  ");
            }
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}