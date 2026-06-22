#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-49 - Pedir senha até acertar                                             *");
printf("\n*****************************************************************************************\n\n");

int senha;

do {
    printf("Digite a senha: ");
    scanf("%d", &senha);
}

while (senha != 1234);

printf("Acesso liberado!\n");

return 0;

}
