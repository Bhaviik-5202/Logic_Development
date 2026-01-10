#include <stdio.h>

int Power(int b, int p) {
    if ( p == 0) {
        return 1;
    }
    else {
        return b * Power(b, p - 1);
    }q3
}


int main() {

    int b, p;
    printf("Enter Base : ");
    scanf("%d", &b);

    printf("Enter Power : ");
    scanf("%d", &p);

    int ans = Power(b, p);

    printf("Power Of Number : %d", ans);

    return 0;
}