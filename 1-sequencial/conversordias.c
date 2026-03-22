#include <stdio.h>

int main()
{
    int dias,meses,anos;
    scanf("%d",&dias);
    
    anos = dias/365;
    dias = dias % 365;
    meses = dias/30;
    dias = dias % 30;
       
    printf("%d ano(s)\n%d mes(es)\n%d dia(s)",anos,meses,dias);
}