#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {



    /* Enter your code here. Read input from STDIN. Print output to STDOUT */

    int n;
    scanf("%d", &n);
    n--;

    for (int i = 1; i <= n; i++)
    {
        for (int a = n; a > i; a--)
        {
            printf(" ");
        }

        for (int b = 1; b <= (2 * i - 1); b++)
        {
            printf("*");
        }
        printf("\n");
    }

    for (int z = 1; z < n; z++)
    {
        printf(" ");
    }

    printf("*");

    


    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
