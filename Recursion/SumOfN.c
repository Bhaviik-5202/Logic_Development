#include <stdio.h>

int sumofN(int n) {
    if (n == 0) {
        return 0;
    }

    return n + sumofN(n - 1);
}

int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int ans = sumofN(n);

    printf("Sum Of N : %d", ans);

    return 0;
}