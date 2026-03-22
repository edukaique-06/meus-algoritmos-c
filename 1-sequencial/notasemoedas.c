#include <stdio.h>

int main()
{
    int n100,n50,n20,n10,n5,n2,m1,m0_50,m0_25,m0_10,m0_05,m0_01,valor_cent;
    float valor;
    
    scanf("%f", &valor);
    
    valor_cent = valor * 100 + 0.5;
    
    n100 = valor_cent/10000;
    valor_cent %= 10000;
    
    n50 = valor_cent/5000;
    valor_cent %= 5000;
    
    n20 = valor_cent/2000;
    valor_cent %= 2000;
    
    n10 = valor_cent/1000;
    valor_cent %= 1000;
    
    n5 = valor_cent/500;
    valor_cent %= 500;
    
    n2 = valor_cent/200;
    valor_cent %= 200;
    
    m1 = valor_cent/100;
    valor_cent %= 100;
    
    m0_50 = valor_cent/50;
    valor_cent %= 50;
    
    m0_25 = valor_cent/25;
    valor_cent %= 25;
    
    m0_10 = valor_cent/10;
    valor_cent %= 10;
    
    m0_05 = valor_cent/5;
    valor_cent %= 5;
    
    m0_01 = valor_cent/1;
    valor_cent %= 1;
    
    printf("NOTAS:\n%d nota(s) de R$ 100.00\n%d nota(s) de R$ 50.00\n%d nota(s) de R$ 20.00\n%d nota(s) de R$ 10.00\n%d nota(s) de R$ 5.00\n%d nota(s) de R$ 2.00\nMOEDAS:\n%d moeda(s) de R$ 1.00\n%d moeda(s) de R$ 0.50\n%d moeda(s) de R$ 0.25\n%d moeda(s) de R$ 0.10\n%d moeda(s) de R$ 0.05\n%d moeda(s) de R$0.01\n",n100,n50,n20,n10,n5,n2,m1,m0_50,m0_25,m0_10,m0_05,m0_01);
}