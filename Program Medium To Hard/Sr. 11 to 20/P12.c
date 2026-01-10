/*
WAP to implement a following pattern 
1
1 * 1
1 * 3 * 1
1 * 3 * 5 * 3 * 1
1 * 3 * 5 * 7 * 5 * 3 * 1
*/
#include <stdio.h>
int main() {
    
    int n = 5;

    for (int i = 1; i <= n; i++) {

        for (int j = 1; j <= i; j++) {
            int val = 2*j - 1;   // 1,3,5...
            printf("%d", val);
            if (j < i) printf(" * ");
        }

        for (int j = i - 1; j >= 1; j--) {
            printf(" * %d", 2*j - 1);
        }

        printf("\n");
    }

    return 0;
}
