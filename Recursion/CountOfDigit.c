#include <stdio.h>

int CountOFDigit(int n) {
    if ( n == 0) {
            return 0;
    }
    if (n < 10) {
        return 1;   // single digit
    }
    else {
        return 1 + CountOFDigit( n / 10);
    }
    
}

int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int ans = CountOFDigit(n);

    printf("Sum OF Digit : %d", ans);

}