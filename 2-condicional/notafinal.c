#include <stdio.h>

int main()
{
    float notafinal;
    
    printf("Digite a nota final: ");
    scanf("%f",&notafinal);
    
    if(notafinal == 10) {
        printf("Aprovado com excelência");
    } else if(notafinal >= 7 && notafinal <= 9) {
        printf("Aprovado");
    } else if(notafinal >= 5 && notafinal <= 6) {
        printf("Recuperação");
    } else if(notafinal < 5) {
        printf("Reprovado");
    }
}