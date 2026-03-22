#include <stdio.h>

int main()
{
    int i,ndejogadores;
    char nomejogador[25];
    int tentsaque[50],tentbloq[50],tentataque[50];
    int acertossaque[50],acertosbloq[50],acertosataque[50];
    int tentativassaquetotais,tentativasbloqtotais,tentativasataquetotais;
    int acertossaquestotais,acertosbloqtotais,acertosataquestotais;
    float porcentagemsaque,porcentagembloq,porcentagemataque;
    
    tentativassaquetotais = 0;
    tentativasbloqtotais = 0;
    tentativasataquetotais = 0;
    acertossaquestotais = 0;
    acertosbloqtotais = 0;
    acertosataquestotais = 0;
    
    
    scanf("%d",&ndejogadores);
    
    for(i=0;i<ndejogadores;i++)
    {
        scanf("%s",nomejogador);
        scanf("%d%d%d",&tentsaque[i],&tentbloq[i],&tentataque[i]);
        scanf("%d%d%d",&acertossaque[i],&acertosbloq[i],&acertosataque[i]);
        
        tentativassaquetotais += tentsaque[i];
        tentativasbloqtotais += tentbloq[i];
        tentativasataquetotais += tentataque[i];
        acertossaquestotais += acertossaque[i];
        acertosbloqtotais += acertosbloq[i];
        acertosataquestotais += acertosataque[i];
    }
    
    porcentagemsaque = ((float)acertossaquestotais/tentativassaquetotais) * 100;
    porcentagembloq = ((float)acertosbloqtotais/tentativasbloqtotais) * 100;
    porcentagemataque = ((float)acertosataquestotais/tentativasataquetotais) * 100;
    
    printf("Pontos de Saque: %.2f %%.\n",porcentagemsaque);
    printf("Pontos de Bloqueio: %.2f %%.\n",porcentagembloq);
    printf("Pontos de Ataque: %.2f %%.\n",porcentagemataque);
    
}
