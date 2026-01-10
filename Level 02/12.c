//12. Find the LCM (Least Common Multiple) of two numbers

#include <stdio.h>
int main() {

    int n1, n2;
    printf("Enter first number: ");
    scanf("%d", &n1);

    printf("Enter second number: ");
    scanf("%d", &n2);

    int lcm = (n1 > n2) ? n1 : n2;

    while (1) {
        if (lcm % n1 == 0 && lcm % n2 == 0) {
            printf("The LCM of %d and %d is: %d\n", n1, n2, lcm);
            break;
        }
        lcm++;
    }

    return 0;
}
