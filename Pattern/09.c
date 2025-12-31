/*
9. Pascal's Triangle  [Do this at last]

               1
             1   1
           1   2   1
         1   3   3   1
       1   4   6   4   1
     1   5  10  10   5   1

*/

#include <stdio.h>
int main() {

    long coef = 1;
    
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= (n-i); j++) {
            printf("  ");
        }

        for (int j = 0; j <= i; j++) {
            if (j == 0 || i == 0) {
                coef = 1;
            } 
            else {
                // C(i, j) = C(i, j-1) * (i - j + 1) / j
                coef = coef * (i - j + 1) / j;
            }

            printf("%4ld", coef);
        }
        printf("\n");
    }

    return 0;
}
