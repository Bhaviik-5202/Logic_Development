#include <stdio.h>

int DecimalToBinary(int);

void main() {

    int Dec;
    printf("Enter a Decimal number: ");
    scanf("%d", &Dec);

    int Bin = DecimalToBinary(Dec);

    printf("The Binary equivalent = %d \n",Bin);

}

int DecimalToBinary(int Dec) {

    if (Dec == 0)
        return 0;
    else
        return (Dec % 2 + 10 * DecimalToBinary(Dec / 2));

}