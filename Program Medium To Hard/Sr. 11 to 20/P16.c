/*
Given the number of rows and columns, print the corresponding swastika pattern using loops. 
Note: The number of rows and columns should be the same and an odd number. This will generate a 
perfect swastika pattern.


 *              *  *  *  *  *  * 
 *              *                
 *              *                
 *              *                
 *              *                
 *  *  *  *  *  *  *  *  *  *  * 
                *              * 
                *              * 
                *              * 
                *              * 
 *  *  *  *  *  *              *
  
*/
#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    if ( n < 5 || n % 2 == 0) {
        printf("Please, Enter Odd Value OR Greater Then 5.");
    }

    int h = (n%2==0)?n/2:(n/2)+1;
        for (int i = 1; i <= n; i++) { // 2
            for (int j = 1; j <= n; j++) {
                if ( j == 1 && i <= h) {
                    printf("* ");
                }
                else if ( i == 1 && j > h) {
                    printf("* ");
                }
                else if( i == h ) {
                    printf("* ");
                }
                else if ( j == h ) {
                    printf("* ");
                }
                else if ( j == n && i >= h ) {
                    printf("* ");
                }
                else if ( i == n && j <= h ) {
                    printf("* ");
                }
                else {
                    printf("  ");
                }
            }
            printf("\n");
        }
       return 0;
}