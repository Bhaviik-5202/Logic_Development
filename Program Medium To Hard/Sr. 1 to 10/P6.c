#include <stdio.h>

int sumOfSqa(int n ) {
    int sum = 0;
    while ( n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}

int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    if ( n < 0) {
        printf("Flase");
        return 0;
    }

    int c1 = n, c2 = n;

    do {
        c1 = sumOfSqa(c1);
        c2 = sumOfSqa(sumOfSqa(c2)); 
    } while ( c1 !=  c2);
    

    if ( c1 == 1) {
        printf("Yes, %d is Happy Number.", n);
    }
    else {
        printf("No, %d is NOT Happy Number.", n);
    }
    
    return 0;
}