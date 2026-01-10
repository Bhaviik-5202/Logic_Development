#include <stdio.h>

int SumOFDigit(int n) {

    if ( n == 0) {
        return 0;
    }
    else {
        return (n % 10) + SumOFDigit( n / 10);
    }    
}

int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int ans = SumOFDigit(n);

    printf("Sum OF Digit : %d", ans);

}