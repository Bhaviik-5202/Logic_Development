// 18. Armstrong Number Find

#include <stdio.h>
#include <math.h>  // for pow()
int main() {

    int remainder, digits = 0;
    int result = 0;

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int original = n;

    // count number of digits
    while (n != 0) {
        n = n / 10;
        digits++;
    }

    n = original;

    while (n != 0) {
        remainder = n % 10;
        result += pow(remainder, digits);
        n = n / 10;
    }

    // check Armstrong condition
    if (result == original)
        printf("%d is an Armstrong Number.\n", original);
    else
        printf("%d is NOT an Armstrong Number.\n", original);

    return 0;
}
