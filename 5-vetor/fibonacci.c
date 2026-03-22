#include <stdio.h>

int main()
{
    unsigned long long int fib[61];
    int casosdeteste,numero;
    
    fib[0] = 0;
    fib[1] = 1;
    
    for(int i=2;i<=60;i++)
    {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    
    scanf("%d",&casosdeteste);
    for(int i=0;i<casosdeteste;i++)
    {
        scanf("%d",&numero);
        printf("Fib(%d) = %lld\n",numero,fib[numero]);
    }
}