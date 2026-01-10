//Perform Multiplication Without *

#include<stdio.h>
int main() {

    int n1;
    int n2;
    int answer = 0;
    
    printf("Enter The Number 1: ");
    scanf(" %d", &n1);
    printf("Enter The Number 2: ");
    scanf(" %d", &n2);

    for (int i = 1; i <= n2; i++) {
        answer = answer + n1;
    }

    printf("The Answer Is %d", answer);

    return 0;
}