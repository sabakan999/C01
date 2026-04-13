#include <stdio.h>
int main(void)
{
    int i;
    int j;
    int x,y;
    printf("c‚Ì”‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢");
scanf("%d", &x);
    printf("‰¡‚Ì”‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢");
scanf("%d", &y);
    for (i = 1; i <= x; i++)
    {
        for (j = 1; j <= y; j++)
        {
            
            if (i%2 == 0 && j%2 == 0)
            {
                 printf("¡");
            }else
            {
                printf(" ");
            }
            
        }
        printf("\n");
    }
    
}
