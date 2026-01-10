//Print Sum Of Digits Of A Given Number.

#include<stdio.h>
int main() {

    int n;
    int sum = 0;
    int last;

    printf("Enter The Number Of Which You Want To Find The Sum Of Digits: ");
    scanf(" %d", &n);

    while (n != 0) {
        last = n % 10;
        sum = sum + last;
        n = n / 10;
    }
    printf("The Sum Of Digits Of The Given Number Is : %d", sum);

    return 0;
}