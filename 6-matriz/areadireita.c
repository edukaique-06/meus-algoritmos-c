#include <stdio.h>

int main()
{
    float mat[12][12];
    char escolha;
    float soma = 0.0;
    int i,j;
    float contadorelementos = 0.0;
    
    scanf(" %c",&escolha);
    
    for(i=0;i<12;i++)
    {
        for(j=0;j<12;j++)
        {
            scanf("%f",&mat[i][j]);
        }
    }
    
    if(escolha == 'S')
    {
        for(i=0;i<12;i++)
        {
            for(j=0;j<12;j++)
            {
                if(i+j > 11 &&  i<j)
                {
                    soma+= mat[i][j];
                }
            }
        }
        printf("%.1f\n",soma);
    }
    else
    {
        for(i=0;i<12;i++)
        {
            for(j=0;j<12;j++)
            {
                if(i+j > 11 && i<j)
                {
                    soma+= mat[i][j];
                    contadorelementos++;
                }
            }
        }
        printf("%.1f\n",soma/contadorelementos);
    }
}
