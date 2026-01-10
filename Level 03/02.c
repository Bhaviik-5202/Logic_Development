//power using without multiplication and power operator

#include <stdio.h>
int main() {

    int x = 4;
    int y = 3;
    int ans = x;

    for (int i = 1; i < y; i++)
    {
        int temp = 0;
        for (int j = 1; j <= x; j++) {
            temp = temp + ans;
        }
        ans = temp;
    }
    printf("%d",ans);

    return 0;
}