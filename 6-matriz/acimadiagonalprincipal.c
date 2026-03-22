#include <stdio.h>

int main()
{
    float mat[12][12];
    char escolha;
    float soma = 0.0;
    int contadordeelementos = 0;
    
    scanf(" %c",&escolha);
    
    for(int i=0;i<12;i++)
    {
        for(int j=0;j<12;j++)
        {
            scanf("%f",&mat[i][j]);
        }
    }
    
    if(escolha == 'S')
    {
        for(int i=0;i<12;i++)
        {
            for(int j=0;j<12;j++)
            {
                if(j>i)
                {
                    soma+= mat[i][j];
                }
            }
        }
        printf("%.1f\n",soma);
    }
    else
    {
        for(int i=0;i<12;i++)
        {
            for(int j=0;j<12;j++)
            {
                if(j>i)
                {
                    soma+= mat[i][j];
                    contadordeelementos++;
                }
            }
        }
        printf("%.1f\n",soma/contadordeelementos);
    }
}