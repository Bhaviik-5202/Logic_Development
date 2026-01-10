//Calcuate x power y Without Using Power

#include<stdio.h>
int main() {

    int x;
    int y;
    int answer = 1;

    printf("Enter x: ");
    scanf(" %d",&x);
    printf("Enter y: ");
    scanf(" %d",&y);

    for (int i = 1; i <= y; i++) {
        answer = answer * x;
    }
    printf("The Answer Is %d", answer);
    
    return 0;
}