#include <stdio.h>

void vetor(int v[])
{
    int i;
    int aux = 0;
    for(i=0;i<10;i++)
    {
        if(v[i] <= 0)
        {
            v[i] = 1;
        }
        printf("X[%d] = %d\n",aux,v[i]);
        aux++;
    }
}

int main()
{
    int v[10];
    int i;

    for(i=0;i<10;i++)
    {
        scanf("%d",&v[i]);
    }
    
    vetor(v);
}