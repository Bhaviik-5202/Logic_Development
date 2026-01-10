#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    if (n < 0) {
        printf("False");
        return  0;
    }
    
    int isPronic = 0;
    for(int i = 0; i * (i+1) <= n; i++) {
        if(i * (i+1) == n) {
            isPronic = 1;
            break;
        }
    }

    if (isPronic) {
        printf("Yes, %d is Pronic Number.", n);
    }
    else {
        printf("No, %d is NOT Pronic Number.", n);

    }
    
}
