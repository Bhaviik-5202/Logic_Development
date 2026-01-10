//14. Check Wheather The Given Number Is Harshad (also called Niven Number)Number Or not

#include <stdio.h>
int main() {

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int sum = 0;
    int original = n;

    // find sum of digits
    while (n != 0) {
        int digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    if (original % sum == 0)
        printf("%d is a Harshad Number.\n", original);
    else
        printf("%d is NOT a Harshad Number.\n", original);

    return 0;
}
