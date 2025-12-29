#include <stdio.h>
int main() {

    int n = 5;
    char ch = 'A';
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            printf("%c ", ch);
        }
        ch++;
        printf("\n");
    }

    return 0;
}

/*
A 
B B 
C C C 
D D D D 
E E E E E
*/