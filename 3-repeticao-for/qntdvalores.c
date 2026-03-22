#include <stdio.h>

int main()
{
    int i;
	int valor = 0;
	int npar = 0,nimp = 0,npos = 0,nneg = 0;

	for(i=0;i<5;i++) {
		scanf("%d",&valor);
		if(valor % 2 == 0) {
			npar++;
		} else {
			nimp++;
		} 
		if(valor > 0) {
			npos++;
		} else if(valor < 0) {
			nneg++;
		}
	}
	printf("%d valor(es) par(es)\n",npar);
	printf("%d valor(es) impar(es)\n",nimp);
	printf("%d valor(es) positivo(s)\n",npos);
	printf("%d valor(es) negativo(s)\n",nneg);
}
