/*
3. Half Pyramid of Alphabets 

A 
B C 
D E F 
G H I J 
K L M N O

*/

#include <stdio.h>
void main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    char letter = 'A';
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            printf("%c ", letter);
            letter++;
        }
        printf("\n");
    }
    
}