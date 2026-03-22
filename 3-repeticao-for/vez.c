#include <stdio.h>
#include <string.h>

int main()
{
    int num_jogadas,numero1,numero2,resultadosoma,i;
    char jogador1[100],jogador2[100],jogada1[50],jogada2[50];
    scanf("%d",&num_jogadas);
    
    for(i=0;i<num_jogadas;i++)
    {
        scanf(" %s",jogador1);
        scanf(" %s",jogada1);
        scanf(" %s",jogador2);
        scanf(" %s",jogada2);
        
        scanf("%d",&numero1);
        scanf("%d",&numero2);
        
        resultadosoma = numero1 + numero2;
        
        if(strcmp(jogada1, "PAR") == 0 && resultadosoma % 2 == 0)
        {
            printf("%s\n",jogador1);
        }
        else 
        {
            if(strcmp(jogada1, "IMPAR") == 0 && resultadosoma % 2 == 1)
            {
                printf("%s\n",jogador1);
            } 
            else
            {
                if(strcmp(jogada2, "PAR") == 0 && resultadosoma % 2 == 0)
                {
                    printf("%s\n",jogador2);
                }
                else
                {
                    if(strcmp(jogada2, "IMPAR") == 0 && resultadosoma % 2 == 1)
                    {
                        printf("%s\n",jogador2);
                    }
                }
            }
        }
    }
}