#include <stdio.h>

int main() 
{
    int opcao = 1;
    float nota, soma;
    int cont;

    while (opcao != 2) {
        if (opcao == 1) {
            soma = 0;
            cont = 0;
            while (cont < 2) {
                scanf("%f", &nota);
                if (nota >= 0 && nota <= 10) {
                    soma += nota;
                    cont++;
                } else {
                    printf("nota invalida\n");
                }
            }
            printf("media = %.2f\n", soma / 2.0);
        }
        
        printf("novo calculo (1-sim 2-nao)\n");
        scanf("%d", &opcao);
    }
}