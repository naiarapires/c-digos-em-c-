#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-59 - O assistente de direção (GPS sem mapa)                              *");
printf("\n*****************************************************************************************\n\n");

char direcao;

printf("Digite uma letra (N, S, L, O): ");
scanf(" %c", &direcao);

switch(direcao) {
    case 'N':
    case 'n':
        printf("Seguir para o Norte.\n");
        break;

    case 'S':
    case 's':
        printf("Seguir para o Sul.\n");
        break;

    case 'L':
    case 'l':
        printf("Virar a Leste (Direita).\n");
        break;

    case 'O':
    case 'o':
        printf("Virar a Oeste (Esquerda).\n");
        break;

    default:
        printf("Comando inválido!\n");
}

return 0;

}
