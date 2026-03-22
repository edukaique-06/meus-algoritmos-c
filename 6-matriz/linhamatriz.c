#include <stdio.h>
#include <string.h>

int main()
{    
    char T;
    int L, i, j;
    float A[12][12];
    float soma=0.0,media=0.0;
    
    scanf("%d",&L);
    scanf(" %c",&T);
    
    for(i=0; i<12; i++)
    {
         for(j=0; j<12; j++)
         {
            scanf("%f",&A[i][j]);
         }
    }
    if(T == 'S')
    {
        for(j=0;j<12;j++)
        {
            soma+= A[L][j];
        }
    printf("%.1f\n", soma);
    }
    else
    {
        for(j=0;j<12;j++)
        {
            media+= A[L][j]/12;
        }
    printf("%.1f\n", media);
    }
}