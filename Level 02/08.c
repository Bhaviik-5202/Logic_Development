//print number divisible by 2 between 2 numbers

#include <stdio.h>
int main () {

    int n1;
    int n2;

    printf("Enter The Number 1: ");
    scanf(" %d", &n1);
    printf("Enter The Number 2: ");
    scanf(" %d", &n2);

    printf("Numbers divisible by 2 between %d and %d are:\n", n1, n2);
    for (int i = n1; i <= n2; i++){
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    
    return 0;
    
}