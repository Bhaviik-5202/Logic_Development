#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    if (n < 1) {
        printf("No, %d is NOT a Kaprekar Number.\n", n);
        return 0;
    }

    if (n == 1) {
        printf("Yes, %d is a Kaprekar Number.\n", n);
        return 0;
    }

    int squ = n * n;  
    int temp = squ;
    int digits = 0;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    int isKaprekar = 0;

    for (int i = 1; i < digits; i++) {
        int divisor = pow(10, i);
        int right = squ % divisor;
        int left  = squ / divisor;

        if (right > 0 && left + right == n) {
            isKaprekar = 1;
            break;
        }
    }

    if (isKaprekar) {
        printf("Yes, %d is a Kaprekar Number.\n", n);
    } 
    else {
        printf("No, %d is NOT a Kaprekar Number.\n", n);
    }

    return 0;
}
