//Find The Sum Of 1+(1+2)+(1+2+3)+.......n
#include <stdio.h>
int main() {

    int n;
    int sum = 0;
    int ans = 0;
    int prev = 0;

    printf("Enter The Number Till where You Want To Run The Series :-\n");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++) {
        sum = sum + i;
        ans = sum + prev;
        prev = ans;
    }

    printf("The Sum Of The Series Till Number %d Is :- %d",n,ans);
    return 0;
    
}