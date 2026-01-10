// 1  
// 1 2  
// 1 2 3  
// 1 2 3 4  
// 1 2 3 4 5

#include<stdio.h>
int main() {

    int n;
    printf("Enter The Number :- \n");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i ; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    
}


// 1 
// 2 1 
// 3 2 1 
// 4 3 2 1 
// 5 4 3 2 1 

// #include<stdio.h>
// int main() {

//     int n;
//     printf("Enter The Number :- \n");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = i; j >= 1 ; j--)
//         {
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
    
// }