//NBSS-59
#include <stdio.h>
#include <locale.h>

int main() {
	setlocale (LC_ALL, "");
	
	printf("\n*********************************************************");
	printf("\n*ALUNO: NYCOLLAS BRENO SILVA SANTANA - 0026202*");
	printf("\n*PROGRAMA EPCP - 59 - O Assistente de Direção (GPS Sem Mapa)");
	printf("\n*********************************************************");
    
    
    char direcao;

    printf("Digite a direcao (N, S, L ou O): ");
    scanf(" %c", &direcao);

    switch (direcao) {
        case 'N':
            printf("Seguir para o Norte.\n");
            break;

        case 'S':
            printf("Seguir para o Sul.\n");
            break;

        case 'L':
            printf("Virar a Leste (Direita).\n");
            break;

        case 'O':
            printf("Virar a Oeste (Esquerda).\n");
            break;

        default:
            printf("Comando invalido! Pare o robo.\n");
    }

    return 0;
}
