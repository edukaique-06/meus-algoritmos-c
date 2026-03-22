#include <stdio.h>

int main()
{
    int numerojogadoras;
    char nomes[50];
    float graudificuldade,notas,somanotas = 0.0;
    float notamaior = 0.0;
    float notamenor = 10000000;
    float notafinal;
    
    scanf("%d",&numerojogadoras);
    
    for(int i=0;i<numerojogadoras;i++)
    {
        scanf(" %s",nomes);
        scanf("%f",&graudificuldade);
        
        for(int j=0;j<7;j++)
        {
            scanf("%f",&notas);
            somanotas += notas;
            
            if(notas>notamaior)
            {
                notamaior = notas;
            }
            if(notas<notamenor)
            {
                notamenor = notas;
            }
            
            notafinal = (somanotas - notamaior - notamenor) * graudificuldade;
        }
        printf("%s %.2f\n",nomes,notafinal);
        notafinal = 0;
        somanotas = 0;
        notamaior = 0;
        notamenor = 10000000;
    }
}