#include <stdio.h>

int main()
{
    int n,i;
    int nota;
    int notarepetida[100];
    int maior = 0;
    int maiornota = 0;
    scanf("%d",&n);
    
    for(i=0;i<=100;i++)
    {
        notarepetida[i] = 0;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&nota);
        notarepetida[nota]++;
    }
    
    for(i=0;i<=100;i++)
    {
        if(notarepetida[i]>=maior)
        {
            maior = notarepetida[i];
            maiornota = i;
        }
    }
    printf("%d\n",maiornota);
}
