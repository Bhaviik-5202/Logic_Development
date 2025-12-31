/*
17. Palindrome Triangle,
        1 
      2 1 2 
    3 2 1 2 3 
  4 3 2 1 2 3 4 
5 4 3 2 1 2 3 4 5
*/

#include <stdio.h>
int main() {

    int n;
    printf("Enter Number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int s = i; s < n; s++)
            printf("  ");

        for (int j = i; j >= 1; j--)
            printf("%d ", j);

        for (int j = 2; j <= i; j++)
            printf("%d ", j);

        printf("\n");
    }

    return 0;
}
