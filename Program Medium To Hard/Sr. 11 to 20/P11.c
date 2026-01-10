/*
WAP to implement a following pattern 
For n = 4
1 
2   5 
3   6   8 
4   7   9  10 
*/

#include <stdio.h>
int main() {
    
    int n = 4;       
    int start = 1;

    for (int i = 1; i <= n; i++) {
        int num = start;
        int next = n - 1;

        for (int j = 1; j <= i; j++) {
            printf("%d\t", num);
            num = num + next;
            next--;
        }

        printf("\n");
        start++;
    }
    return 0;
}
