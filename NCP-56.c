#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno:  Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-56 - O menu do fast-food digital                                         *");
printf("\n*****************************************************************************************\n\n");

int opcao;

printf("Digite o número do combo (1-4): ");
scanf("%d", &opcao);

switch(opcao) {
    case 1:
        printf("Combo Hamburguer + Batata + Refri - R$ 30,00\n");
        break;

    case 2:
        printf("Combo Pizza Brotinho + Refri - R$ 25,00\n");
        break;

    case 3:
        printf("Combo Salada + Suco Natural - R$ 22,00\n");
        break;

    case 4:
        printf("Combo Balde de Frango + Molho - R$ 35,00\n");
        break;

    default:
        printf("Opcao inválida! Escolha de 1 a 4.\n");
}

return 0;

}
