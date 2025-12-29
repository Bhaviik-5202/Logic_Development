#include <stdio.h>
int main() {

    int n = 5;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}

// #include <stdio.h>
// int main() {

//     int n = 5;
//     int temp = 1;
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= n; j++) {
//             printf("%d ", temp);
//             temp++;
//         }
//         printf("\n");
//     }
    
//     return 0;
// }