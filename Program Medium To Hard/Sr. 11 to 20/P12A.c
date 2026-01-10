/*
WAP to implement a following pattern 
1
1 * 1
1 * 3 * 1
1 * 3 * 5 * 3 * 1
1 * 3 * 5 * 7 * 5 * 3 * 1
*/

#include <stdio.h>
int main() {
    
    int n = 4;   // n = last odd term count (4 -> last odd = 7)
    
    // // line 1: only "1"
    // printf("1\n");
    
    // // agar n == 1 ho to yahi tak kaafi hai
    // if (n == 1) {
    //     return 0;
    // }

    // // line 2: "1 * 1"
    // printf("1 * 1\n");

    // // agar n == 2 ho to yahi tak kaafi hai
    // if (n == 2) {
    //     return 0;
    // }

    // baaki lines: same logic as tumhara (mirror odd numbers)
    for (int i = 1; i <= n; i++) {
        // forward: 1, 3, 5, ..., (2*i - 1)
        for (int j = 1; j <= i; j++) {
            int val = 2 * j - 1;      // 1,3,5,7...
            printf("%d", val);
            if (j < i) {
                printf(" * ");
            }
        }

        // backward: (2*(i-1)-1) ... 3,1
        for (int j = i - 1; j >= 1; j--) {
            int val = 2 * j - 1;
            printf(" * %d", val);
        }

        printf("\n");
    }

    return 0;
}
