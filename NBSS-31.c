//NBSS-31
#include<stdio.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL, "");
	
	printf("\n*********************************************************");
	printf("\n*ALUNO: NYCOLLAS BRENO SILVA SANTANA - 0026202*");
	printf("\n*PROGRAMA EPCP - 31 - Contagem regressiva*");
	printf("\n*********************************************************");
	
	int i;
	
	for (i=10; i>=1; i--){
		printf("%d\n", i);
	}
return 0;
}
