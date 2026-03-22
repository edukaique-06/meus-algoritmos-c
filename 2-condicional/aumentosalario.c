#include <stdio.h>

int main()
{
    float salarioatual,salarionovo,reajuste;
    scanf("%f",&salarioatual);
    
    if(salarioatual > 0 && salarioatual <= 400) 
    {
        salarionovo = salarioatual + (salarioatual * 0.15);
        reajuste = salarionovo - salarioatual;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: 15 %%\n",salarionovo,reajuste);
    } else if(salarioatual > 400 && salarioatual <= 800) {
        salarionovo = salarioatual + (salarioatual * 0.12);
        reajuste = salarionovo - salarioatual;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: 12 %%\n",salarionovo,reajuste);
    } else if(salarioatual > 800 && salarioatual <= 1200) {
        salarionovo = salarioatual + (salarioatual * 0.10);
        reajuste = salarionovo - salarioatual;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: 10 %%\n",salarionovo,reajuste);
    } else if(salarioatual > 1200 && salarioatual <= 2000) {
        salarionovo = salarioatual + (salarioatual * 0.07);
        reajuste = salarionovo - salarioatual;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: 7 %%\n",salarionovo,reajuste);
    } else if(salarioatual > 2000) {
        salarionovo = salarioatual + (salarioatual * 0.04);
        reajuste = salarionovo - salarioatual;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: 4 %%\n",salarionovo,reajuste);
    }
}