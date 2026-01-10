//Find Factorial For n (n!)

#include<stdio.h>
int main() {

    int n;
    int factorial = 1;
    printf("Enter The n Whom You Want To find Factorial: ");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    printf("The Factorial Of n %d Is : %d", n, factorial);

    return 0;
}