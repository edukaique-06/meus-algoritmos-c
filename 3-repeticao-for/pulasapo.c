#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,alturapulo,numdecanos,canoatual,canoanterior,diferenca = 0;
    scanf("%d%d",&alturapulo,&numdecanos);
    
    for(i=0;i<numdecanos;i++)
    {
        scanf("%d",&canoatual);
        diferenca = abs(canoatual - canoanterior);
        canoanterior = canoatual;

        if(i>0)
        {
            if(diferenca<=alturapulo)
            {
            }
            else
            {
                printf("GAME OVER\n");
                return 0;
            }
        }
    }
    printf("YOU WIN\n");
}
