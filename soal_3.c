#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
     /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
char pengulangankata[1001];
    char kata[300][71];
    int jumlahKata = 0;

    fgets(pengulangankata, sizeof(pengulangankata), stdin);
    pengulangankata[strcspn(pengulangankata, "\n")] = 0;

    char *token = strtok(pengulangankata, " ");
    while (token != NULL)
    {
        int duplikat = 0;
        for (int i = 0; i < jumlahKata; i++)
        {
            if (strcmp(kata[i], token) == 0)
            {
                duplikat = 1;
                break;
            }
        }
        if (!duplikat)
        {
            strcpy(kata[jumlahKata], token);
            jumlahKata++;
        }
        token = strtok(NULL, " ");
    }

    for (int i = 0; i < jumlahKata; i++)
    {
        if (i > 0)
        {
            printf(" ");
        }
        printf("%s", kata[i]);
    }

    

   
    return 0;
}
