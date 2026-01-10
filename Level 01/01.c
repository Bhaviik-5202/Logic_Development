//Sum of first n Numbers

#include <stdio.h>
int main() {

    int n;
    printf("Enter The Number Till Where You Want To Add: ");
    scanf(" %d", &n);
    
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("The Sum Of First %d is : %d",n, sum);

    return 0;
}