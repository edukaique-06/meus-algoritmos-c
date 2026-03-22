#include <stdio.h>

int main()
{
    int gremio,inter,vit_gremio,vit_inter,empate,escolha_de_jogo,contador;
    vit_inter = 0;
    vit_gremio = 0;
    empate = 0;
    contador = 0;
    
    while(escolha_de_jogo != 2)
        {
        scanf("%d%d",&inter,&gremio);
        printf("Novo grenal (1-sim 2-nao)\n");
        scanf("%d",&escolha_de_jogo);
        
        contador++;
        
        if(inter>gremio)
        {
            vit_inter++;
        }
        else 
        {
            if(inter<gremio)
            {
                vit_gremio++;
            }
            else 
            {
                empate++;
            }
        }
        
    }
    printf("%d grenais\n",contador);
    printf("Inter:%d\n",vit_inter);
    printf("Gremio:%d\n",vit_gremio);
    printf("Empates:%d\n",empate);
    
    if(vit_inter>vit_gremio)
    {
        printf("Inter venceu mais\n");
    }
    else {
        printf("Gremio venceu mais\n");
    }
}

