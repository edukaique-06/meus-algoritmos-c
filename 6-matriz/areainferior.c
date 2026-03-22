#include <stdio.h>

int main()
{
    double mat[12][12];
    char escolha;
    double soma = 0.0;
    int i,j;
    float contadorelementos = 0.0;
    
    scanf(" %c",&escolha);
    
    for(i=0;i<12;i++)
    {
        for(j=0;j<12;j++)
        {
            scanf("%lf",&mat[i][j]);
        }
    }
    
    if(escolha == 'S')
    {
        for(i=0;i<12;i++)
        {
            for(j=0;j<12;j++)
            {
                if(i+j > 11 &&  i>j)
                {
                    soma+= mat[i][j];
                }
            }
        }
        printf("%.1lf\n",soma);
    }
    else
    {
        for(i=0;i<12;i++)
        {
            for(j=0;j<12;j++)
            {
                if(i+j > 11 && i>j)
                {
                    soma+= mat[i][j];
                    contadorelementos++;
                }
            }
        }
        printf("%.1lf\n",soma/contadorelementos);
    }
}
