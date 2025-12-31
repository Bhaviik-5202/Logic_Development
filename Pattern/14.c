/*
14. Hollow Hourglass 

  * * * * * * * * 
   *           * 
     *       * 
       *   * 
         * 
       *   * 
     *       * 
   *           * 
  * * * * * * * * 

*/

#include <stdio.h>
int main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

   for (int i = 0; i < 2 * n - 1; i++)
    {

        int temp;
        if (i < n)
            temp = 2 * i + 1;
        else
            temp = 2 * (2 * n - i) - 3;

        for (int j = 0; j < temp; j++)
            printf(" ");

        for (int k = 0; k < 2 * n - temp; k++)
        {
            if (k == 0 || k == 2 * n - temp - 1 || i == 0 || i == 2 * n - 2)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
