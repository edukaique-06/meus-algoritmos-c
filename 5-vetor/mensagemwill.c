#include <stdio.h>

int main()
{
    char alfabeto[26];
    while(scanf("%s",alfabeto)!= EOF)
    {
        int i;
        int qntddelampadas;
        scanf("%d",&qntddelampadas);
        int vetor[qntddelampadas];
    
        for(i=0;i<qntddelampadas;i++)
        {
            scanf("%d",&vetor[i]);
            vetor[i] = vetor[i] - 1;
        }
        for(i=0;i<qntddelampadas;i++)
        {
            printf("%c",alfabeto[vetor[i]]);
        }
        printf("\n");
    }
}