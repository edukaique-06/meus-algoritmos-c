#include <stdio.h>

int main()
{
    double taxadolar = 5.43;
    int real;
    double dolar;
    
    printf("Informe a quantia em reais: R$ ");
    scanf("%d",&real);
    
    dolar = taxadolar * real;
    printf("A quantidade de dolares que voce possui e: US$ %.2f",dolar);
}
