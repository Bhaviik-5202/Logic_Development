/*
5. Inverted half pyramid of numbers 

1 2 3 4 5 
1 2 3 4 
1 2 3 
1 2 
1 
*/

#include <stdio.h>
void main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    for (int i = n; i >= 1; i--){
       for (int j = 1; j <= i; j++) {
            printf("%d ", j);
       }
       printf("\n");
    }
    
}