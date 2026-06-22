#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-48 - Menu com opção de sair                                              *");
printf("\n*****************************************************************************************\n\n");

int opcao;

do {
    printf("1 - Mensagem\n");
    printf("2 - Sair\n");
    printf("Escolha: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        printf("Você escolheu a mensagem!\n");
    }

} while (opcao != 2);

return 0;

}
