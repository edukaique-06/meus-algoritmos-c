#include <stdio.h>

int main()
{
    float matriz[12][12];
    char escolha;
    int coluna,i,j;
    float soma=0,media=0;
    
    scanf("%d",&coluna);
    scanf(" %c",&escolha);
    
    for(i=0;i<12;i++)
    {
        for(j=0;j<12;j++)
        {
            scanf("%f",&matriz[i][j]);
        }
    }
    
    if(escolha == 'S')
    {
        for(i=0;i<12;i++)
        {
            soma+= matriz[i][coluna];
        }
        printf("%.1f",soma);
    }
    else
    {
        for(i=0;i<12;i++)
        {
            media+= matriz[i][coluna];
        }
        printf("%.1f\n",media/12);
    }
    
}