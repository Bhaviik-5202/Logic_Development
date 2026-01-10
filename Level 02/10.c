#include <stdio.h>
int main() {

    int n;
    printf("Enter The Number Of Which You Want To Find Sum Of Factors: ");
    scanf("%d", &n);
    
    int sum = 0;
    printf("The Factors of %d are: \n", n);
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            printf("%d ", i);
            sum += i;
        }
    }

    printf("The Sum Of All Factors Of Number %d Is: %d\n", n, sum);
    return 0;
}
