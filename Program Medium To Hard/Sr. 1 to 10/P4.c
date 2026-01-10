#include <stdio.h>
#include <math.h>

int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    if ( n < 0) {
        printf("Flase");
        return 0;
    }
    
    int temp = n;
    int squ = n * n;
    int digit = 0;

    while ( temp != 0) {
        digit++;
        temp /= 10;
    }

    int diviser = pow(10, digit);
    int lastdigit = squ % diviser;


    if (n == lastdigit) {
        printf("Yes, %d is Automorphic Number.", n);
    }
    else {
        printf("No, %d is NOT Automorphic Number.", n);
    }
    
    return 0;
}