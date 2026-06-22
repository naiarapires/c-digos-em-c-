#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-55 - Ler números e mostrar o maior (até digitar negativo)                *");
printf("\n*****************************************************************************************\n\n");

int num, maior = 0;

do {
    printf("Digite um número: ");
    scanf("%d", &num);

    if (num > maior)
        maior = num;

} 

while (num >= 0);

printf("Maior número positivo informado: %d\n", maior);

return 0;

}
