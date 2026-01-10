#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int size = 2 * n - 1;
    for(int i = 1; i <= size; i++) {
        for(int j = 1; j <= size; j++) {   
            int top = i;
            int left = j;
            int right = size - j + 1;
            int bottom = size - i + 1 ;
            int min = top;
            if (left < min) {
                min = left;
            }
            if (right < min) {
                min = right;
            }
            if (bottom < min) {
                min = bottom;
            }
            printf("%d ", n - min +1);
        } 

        printf("\n");
    }

    return 0;
}


/*
                            
                L           R
    (MIN)TOP->  4 4 4 4 4 4 4 
                4 3 3 3 3 3 4 
                4 3 2 2 2 3 4 
                4 3 2 1 2 3 4 
                4 3 2 2 2 3 4 
                4 3 3 3 3 3 4 
                4 4 4 4 4 4 4
                            B
*/


// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter n: ");
//     scanf("%d", &n);

//     int size = 2 * n - 1;
//     for (int i = 1; i <= size; i++) {
//         for (int j = 1; j <= size; j++) {
//             int top = i;
//             int left = j;
//             int right = size - j + 1;
//             int bottom = size - i + 1;
//             int min = top;
//             if (left < min) min = left;
//             if (right < min) min = right;
//             if (bottom < min) min = bottom;
//             printf("%d ", n - min + 1);
//         }
//         printf("\n");
//     }
//     return 0;
// }
