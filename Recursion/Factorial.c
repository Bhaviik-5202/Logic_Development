#include <stdio.h>

int Factorial(int n);

int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int ans = Factorial(n);

    printf("Factorial Of Number %d! : %d", n, ans);

    return 0;
}

int Factorial(int n) {
        if (n == 0)
            return 1;
        else if (n == 1)
            return 1;
        else
            return n * Factorial(n - 1);
    
}