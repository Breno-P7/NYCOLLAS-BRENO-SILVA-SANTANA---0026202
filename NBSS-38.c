//NBSS-38
#include<stdio.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL, "");
	
	printf("\n*********************************************************");
	printf("\n*ALUNO: NYCOLLAS BRENO SILVA SANTANA - 0026202*");
	printf("\n*PROGRAMA EPCP - 38 - Senha correta*");
	printf("\n*********************************************************");
	
	
	int senha;
	
	printf("Digite a senha: ");
	
	while (1){
		scanf("%d", &senha);
		if(senha == 1234){
			break;
		}
		}
	}
	print("Acesso permitido!", senha);
	
	return 0;
}
