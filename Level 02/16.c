// Fibonaci series

#include <stdio.h>
int main() {
    
    int n;
    int a = 0, b = 1, c;

    printf("Enter how many terms you want in Fibonacci series: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    if (n >= 1)
        printf("%d ", a);
    if (n >= 2)
        printf("%d ", b);

    for (int i = 3; i <= n; i++) {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }

    return 0;
}
