#include <stdio.h>

int main() 
{
    int M, N, i, menor, maior, soma;

    while (scanf("%d %d", &M, &N) == 2) 
    {
        if (M <= 0 || N <= 0) 
        {
            break;
        }
        if (M > N)
        {
            maior = M;
            menor = N;
        } 
        else 
        {
            maior = N;
            menor = M;
        }

        soma = 0;

        for (i = menor; i <= maior; i++) 
        {
            printf("%d ", i);
            soma += i;
        }
        printf("Sum=%d\n", soma);
    }
}