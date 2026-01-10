//Print Sum oF n Number Squares 1+4+9+16......+n

#include<stdio.h>
int main() {
    
    int n;
    printf("Enter The n Till Where You Want To Find The Square Of All Numbers: ");
    scanf(" %d", &n);
    
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum = sum + (i*i);
    }

    printf("The Sum Of The Squares Of The n Till %d is : %d", n, sum);
    return 0;
    
}