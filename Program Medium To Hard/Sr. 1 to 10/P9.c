#include <stdio.h>

int main() {
    int decimal;
    printf("Enter Number (Decimal): ");
    scanf("%d", &decimal);

    char hexa[20];
    int i = 0;

    char hexDigits[] = "0123456789ABCDEF";

    while (decimal != 0) {
        int rem = decimal % 16;
        hexa[i] = hexDigits[rem];
        decimal /= 16;
        i++;
    }

    printf("Hexadecimal Number: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hexa[j]);
    }

    return 0;
}
