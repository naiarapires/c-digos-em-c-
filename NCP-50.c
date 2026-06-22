#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-50 - Números positivos obrigatórios                                      *");
printf("\n*****************************************************************************************\n\n");

int numero;

do {
    printf("Digite um número positivo: ");
    scanf("%d", &numero);
} 

while (numero <= 0);

printf("Número válido: %d\n", numero);

return 0;

}
