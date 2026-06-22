#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-39 - Verificar se um número é positivo                                   *");
printf("\n*****************************************************************************************\n\n");

int num;

do {
	printf("Digite um número: ");
    scanf("%d", &num);
} 

while(num <= 0);

printf("Numero positivo\n");


return 0;

}
