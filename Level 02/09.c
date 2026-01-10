// Find factors of a given number
#include <stdio.h>
int main() {

    int n;
    printf("Enter The Number Of Which You Want To Find Factors: ");
    scanf("%d", &n);

    printf("The factors of %d are: ", n);

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            printf("%d ", i);
        }
    }

    return 0;
}
