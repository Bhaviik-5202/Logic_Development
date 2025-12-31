
//         1 
//       2 3 2 
//     3 4 5 4 3 
//   4 5 6 7 6 5 4 
// 5 6 7 8 9 8 7 6 5 


#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
         for (int k = 1; k < (n-i); k++) {
            printf(" ");
        }
        
        int temp = i;
        for (int j = 1; j <= (2*i)-1; j++) {
            printf("%d ", temp);
            if (i > j) {
                temp++;
            }
            else {
                temp--;
            }
        }
        printf("\n");
    }
    
    return 0;
}