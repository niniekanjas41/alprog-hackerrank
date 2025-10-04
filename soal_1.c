#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int hari;
    int count=0;
    scanf("%d", &hari);
    int pengeluaran[hari];
    int days[hari];
    int max=0;
    int total=0;
    double persen;
    for (int i=0; i<hari; i++){
        scanf("%d", &pengeluaran[i]);
        if(max<pengeluaran[i]){
            max=pengeluaran[i];
        }
        total=total+pengeluaran[i];
    }
    // max = 7000
    for (int i=0; i<hari; i++){
        if(pengeluaran[i]==max){
            days[count]=i+1;
            count=count+1;
        }
        
    }
       persen=((double)max*count/total)*100;
    printf("Max : %d\n",max);
    printf("Count : %d\n",count);
    printf("days : ");
    for (int i=0; i<count; i++){
        printf("%d",days[i]);
        printf(" ");
    }printf("\n");
    printf("Percentage : %.3f%%", persen);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
