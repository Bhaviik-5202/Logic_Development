#include <stdio.h>
int main() {

    int decimal;
    printf("Enter Number(Decimal) : ");
    scanf("%d", &decimal);

    int oct = 0;
    int k = 1;
    while ( decimal != 0 ) {
        int rem = decimal % 8;
        oct = oct + rem * k;
        decimal = decimal / 8;
        k = k * 10;
    }
    
    printf("Octal Number : %d", oct);

    return 0;
}