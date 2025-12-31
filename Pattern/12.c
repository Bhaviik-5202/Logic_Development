/*
6. Full Pyramid of * 
        * 
      * * * 
    * * * * * 
  * * * * * * * 
* * * * * * * * * 
  * * * * * * * 
    * * * * * 
      * * * 
        * 
*/

#include <stdio.h>
void main() {
    
    int n = 5;
    for (int i = 0; i < n; i++) {
        for (int k = 0; k < 2*(n-i-1); k++) {
            printf(" ");
        }
        
        for (int j = 1; j <= (2*i)+1; j++) {
            printf("* ");
        }
        printf("\n");
    }
    for (int i = n-2; i >= 0; i--) {
        for (int k = 0; k < 2*(n-i-1); k++) {
            printf(" ");
        }
        
        for (int j = 1; j <= (2*i)+1; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
}