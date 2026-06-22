#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-60 - O validador de dias úteis                                           *");
printf("\n*****************************************************************************************\n\n");

int dia;

printf("Digite um numero de 1 a 7: ");
scanf("%d", &dia);

switch(dia) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        printf("Dia útil. Acesso liberado para o trabalho.\n");
        break;

    case 1:
    case 7:
        printf("Fim de Semana. Prédio fechado.\n");
        break;

    default:
        printf("Número de dia inválido.\n");
}

return 0;

}
