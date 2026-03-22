#include <stdio.h>

int main()
{
    int numerojogadas,i,ataquebonus,ataque1,defesa1,lvltreinador1,ataque2,defesa2,lvltreinador2,valorgolpe1,valorgolpe2;
    scanf("%d",&numerojogadas);
    
    for(i=0;i<numerojogadas;i++)
    {
        scanf("%d",&ataquebonus);
        scanf("%d%d%d",&ataque1,&defesa1,&lvltreinador1);
        scanf("%d%d%d",&ataque2,&defesa2,&lvltreinador2);
        
        if(lvltreinador1 % 2 == 0)
        {
            valorgolpe1 = ((ataque1 + defesa1)/2) + ataquebonus;
        } 
        else
        {
            valorgolpe1 = (ataque1 + defesa1)/2;
        }

        if(lvltreinador2 % 2 == 0)
        {
            valorgolpe2 = ((ataque2 + defesa2)/2) + ataquebonus;
        } 
        else
        {
            valorgolpe2 = (ataque2 + defesa2)/2;
        }
        
        if(valorgolpe1>valorgolpe2)
        {
            printf("Dabriel\n");
        }
        else
        {
            if(valorgolpe1<valorgolpe2)
            {
                printf("Guarte\n");
            }
            else
            {
                if(valorgolpe1==valorgolpe2)
                {
                    printf("Empate\n");
                }
            }
        }
        ataquebonus = 0;
        ataque1 = ataque2 = defesa1 = defesa2 = lvltreinador1 = lvltreinador2 = 0;
        valorgolpe1 = valorgolpe2 = 0;
    }
}