/*
8. Inverted full pyramid of * 

* * * * * * * * * 
  * * * * * * * 
    * * * * * 
      * * * 
        * 
*/
#include <stdio.h>
void main() {
    
    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    for (int i = n; i > 0; i--) {
        for (int k = (n-i); k > 0; k--) { 
            printf("  "); 
        }
        for (int j = (2*i)+1; j > 0; j--) { 
            printf("* "); 
        }
        printf("\n");
    }
    
}
