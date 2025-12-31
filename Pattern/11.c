/*
11. 0/1 Triangle 

1 
0 1 
1 0 1 
0 1 0 1 
1 0 1 0 1 
*/

#include <stdio.h>
void main() {
    
    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            if ( (i + j) % 2 == 0) {
                printf("1 ");
            }
            else {
                printf("0 ");
            }
        }
        printf("\n");
    }
}


/*
    for (int i = 1; i <= n; i++) {
        int str;
        if (i % 2 == 1) {
            str = 1;
        }
        else {
            str = 0;
        }
    
        for (int j = 1; j <= i; j++) {
            printf("%d", str);

            str = 1- str;
        }
        printf("\n");
    }        
*/