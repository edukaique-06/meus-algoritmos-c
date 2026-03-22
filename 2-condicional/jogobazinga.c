#include <stdio.h>
#include <string.h>

int main()
{
    char jogador_sheldon[50],jogador_raj[50];
    int num_jogadas;
    
    scanf("%d",&num_jogadas);
    
    for(int i=1;i<=num_jogadas;i++)
    {
        scanf("%s %s",jogador_sheldon,jogador_raj);
        
        if((strcmp(jogador_sheldon, "tesoura") == 0) && (strcmp(jogador_raj, "papel") == 0) )
        {
        printf("Caso #%d: Bazinga!\n",i);
        } else 
        {
            if((strcmp(jogador_sheldon, "papel") == 0) && (strcmp(jogador_raj, "pedra") == 0) )
            {
                printf("Caso #%d: Bazinga!\n",i);
            } else 
            {
                if((strcmp(jogador_sheldon, "pedra") == 0) && (strcmp(jogador_raj, "lagarto") == 0) )
            {
                printf("Caso #%d: Bazinga!\n",i);
            } else 
            {
                if((strcmp(jogador_sheldon, "lagarto") == 0) && (strcmp(jogador_raj, "Spock") == 0) )
                {
            
                        printf("Caso #%d: Bazinga!\n",i);
                    } else 
                 
                {
                    if((strcmp(jogador_sheldon, "Spock") == 0) && (strcmp(jogador_raj, "tesoura") == 0) )
                    {
                        printf("Caso #%d: Bazinga!\n",i);
                    } else 
                    {
                        if((strcmp(jogador_sheldon, "tesoura") == 0) && (strcmp(jogador_raj, "lagarto") == 0) )
                        {
                             printf("Caso #%d: Bazinga!\n",i);
                        } else {
                            if((strcmp(jogador_sheldon, "lagarto") == 0) && (strcmp(jogador_raj, "papel") == 0) )
                            {
                                printf("Caso #%d: Bazinga!\n",i);
                            } else
                            {
                                if((strcmp(jogador_sheldon, "papel") == 0) && (strcmp(jogador_raj, "Spock") == 0) )
                                {
                                    printf("Caso #%d: Bazinga!\n",i);
                                } else 
                                {
                                    if((strcmp(jogador_sheldon, "Spock") == 0) && (strcmp(jogador_raj, "pedra") == 0) )
                                    {
                                        printf("Caso #%d: Bazinga!\n",i);
                                    } else 
                                    {
                                         if((strcmp(jogador_sheldon, "pedra") == 0) && (strcmp(jogador_raj, "tesoura") == 0) )
                                         {
                                            printf("Caso #%d: Bazinga!\n",i);
                                         } else 
                                         {
                                            if((strcmp(jogador_sheldon, "papel") == 0) && (strcmp(jogador_raj, "tesoura") == 0) )
                                            {
                                                printf("Caso #%d: Raj trapaceou!\n",i);
                                            } else 
                                            {
                                                if((strcmp(jogador_sheldon, "pedra") == 0) && (strcmp(jogador_raj, "papel") == 0) )
                                            {
                                                 printf("Caso #%d: Raj trapaceou!\n",i);
                                            } else 
                                            {
                                                 if((strcmp(jogador_sheldon, "lagarto") == 0) && (strcmp(jogador_raj, "pedra") == 0) )
                                                 {
                                                     printf("Caso #%d: Raj trapaceou!\n",i);
                                                 } else 
                                                 {
                                                     if((strcmp(jogador_sheldon, "Spock") == 0) && (strcmp(jogador_raj, "lagarto") == 0) )
                                                     {
                                                         printf("Caso #%d: Raj trapaceou!\n",i);
                                                     } else 
                                                     {
                                                         if((strcmp(jogador_sheldon, "tesoura") == 0) && (strcmp(jogador_raj, "Spock") == 0) ) 
                                                         {
                                                             printf("Caso #%d: Raj trapaceou!\n",i);
                                                         } else 
                                                         {
                                                             if((strcmp(jogador_sheldon, "lagarto") == 0) && (strcmp(jogador_raj, "tesoura") == 0)) 
                                                             {
                                                                 printf("Caso #%d: Raj trapaceou!\n",i);
                                                             } else 
                                                             {
                                                                 if((strcmp(jogador_sheldon, "papel") == 0) && (strcmp(jogador_raj, "lagarto") == 0)) 
                                                                 {
                                                                     printf("Caso #%d: Raj trapaceou!\n",i);
                                                                 } else 
                                                                 {
                                                                     if((strcmp(jogador_sheldon, "Spock") == 0) && (strcmp(jogador_raj, "papel") == 0)) 
                                                                     {
                                                                         printf("Caso #%d: Raj trapaceou!\n",i);
                                                                     } else 
                                                                     {
                                                                         if((strcmp(jogador_sheldon, "pedra") == 0) && (strcmp(jogador_raj, "Spock") == 0)) 
                                                                         {
                                                                             printf("Caso #%d: Raj trapaceou!\n",i);
                                                                         } else 
                                                                         {
                                                                             if((strcmp(jogador_sheldon, "tesoura") == 0) && (strcmp(jogador_raj, "pedra") == 0)) 
                                                                             {
                                                                                 printf("Caso #%d: Raj trapaceou!\n",i);
                                                                             } else 
                                                                             {
                                                                                 if((strcmp(jogador_sheldon, "pedra") == 0) && (strcmp(jogador_raj, "pedra") == 0)) 
                                                                                 {
                                                                                     printf("Caso #%d: De novo!\n",i);
                                                                                 } else 
                                                                                 {
                                                                                     if((strcmp(jogador_sheldon, "papel") == 0) && (strcmp(jogador_raj, "papel") == 0)) 
                                                                                     {
                                                                                         printf("Caso #%d: De novo!\n",i);
                                                                                     } else 
                                                                                     {
                                                                                         if((strcmp(jogador_sheldon, "tesoura") == 0) && (strcmp(jogador_raj, "tesoura") == 0)) 
                                                                                         {
                                                                                             printf("Caso #%d: De novo!\n",i);
                                                                                         } else 
                                                                                         {
                                                                                             if((strcmp(jogador_sheldon, "lagarto") == 0) && (strcmp(jogador_raj, "lagarto") == 0)) 
                                                                                             {
                                                                                                 printf("Caso #%d: De novo!\n",i);
                                                                                             } else 
                                                                                             {
                                                                                                 if((strcmp(jogador_sheldon, "Spock") == 0) && (strcmp(jogador_raj, "Spock") == 0))
                                                                                                 {
                                                                                                     printf("Caso #%d: De novo!\n",i);
                                                                                                 }
                                                                                             }
                                                                                         }
                                                                                     }
                                                                                 }
                                                                             }
                                                                         }
                                                                     }
                                                                 }
                                                             }
                                                             
                                                         }
                                                     }
                                                 }
                                            }
                                    }
                                }
                            }
                        
                        }             
                     }
                    }
                }
            }
        }
    }

    }        
} 

}   

