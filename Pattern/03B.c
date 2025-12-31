/*
3. Half Pyramid of Alphabets 
A
B B
C C C
D D D D
E E E E E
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
        }
        letter++;
        printf("\n");
    }
    
}