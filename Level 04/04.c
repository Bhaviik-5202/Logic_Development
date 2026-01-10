#include <stdio.h>
int main() {

    int n, even = 0, odd = 0;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        printf("Enter Element %d : ", i + 1);
        scanf("%d", &arr[i]);

        if(arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("\nTotal Even Numbers = %d", even);
    printf("\nTotal Odd Numbers = %d", odd);

    return 0;
}
