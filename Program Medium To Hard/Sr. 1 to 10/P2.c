#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int temp = n;
    if ( n <= 0) {
        printf("False");
        return 0;
    }

    while ( n % 2 == 0) {
        n /= 2;
    }
    while ( n % 3 == 0) {
        n /= 3;
    }
    while ( n % 5 == 0) {
        n /= 5;
    }
    
    if ( n == 1) {
        printf("True, %d is Ugly Number.", temp);
    }
    else {
        printf("False, %d Not Ugly Number.", temp);
    }
    
    
}