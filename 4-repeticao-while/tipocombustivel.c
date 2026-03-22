#include <stdio.h>

int main()
{
    int qntdgas = 0;
    int qntdalc = 0;
    int qntddie = 0;
    int tipo;
    
    scanf("%d",&tipo);
    
    while(tipo != 4)
    {
        if(tipo == 1)
        {
            qntdalc++;
        }
        else
        {
            if(tipo == 2)
            {
                qntdgas++;
            }
            else
            {
                if(tipo == 3)
                {
                    qntddie++;
                }
            }
        }
        scanf("%d",&tipo);
    }
    printf("MUITO OBRIGADO\n");
    printf("Alcool: %d\n",qntdalc);
    printf("Gasolina: %d\n",qntdgas);
    printf("Diesel: %d\n",qntddie);
}