/*
WAP to find weather given number is Prime or not.
*/
#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int isPrime = 1;

    if ( n <= 1) {
        printf("Not Prime");
        return 0;
    }

    for (int i = 2; i <= n/2; i++) {
        if ( n % i == 0) {
            isPrime = 0;
            break;
        }
    }
    
    if (isPrime == 1) {
        printf("%d is Prime Number.", n);
    }
    else {
        printf("%d is NOT Prime Number.", n);
    }
    
    return 0;
    
}