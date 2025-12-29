#include <stdio.h>
int main() {

    int n = 5;
    for(int i = 1; i <= n; i++) {
        char ch = 'A';
        for(int j = 1; j <= n; j++) {
            printf("%c ", ch);
            ch++;
        }
        printf("\n");
    }
    
    return 0;
}


// #include <stdio.h>
// int main() {

//     int n = 5;
//     char ch = 'A';
//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= n; j++) {
//             printf("%c ", ch);
//             ch++;
//         }
//         printf("\n");
//     }
    
//     return 0;
// }