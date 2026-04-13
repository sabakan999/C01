#include <stdio.h>
    int main(void)
    {
        int i;
        int j;
        int t =0;
        int sum = 0;


        for (j = 1; j <= 9; j++)
        {
            for ( i = 1; i <= 9; i++)
            {
               t = i * j;
               sum = t +  sum;
            }
        }
        printf("‡Œv‚Í%d‚Å‚·",sum);
    }


