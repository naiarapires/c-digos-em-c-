#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-42 - Quantidade de números ímpares digitados                             *");
printf("\n*****************************************************************************************\n\n");

int num, i = 1, cont = 0;

while(i <= 10) {
	printf("Digite um número: ");
    scanf("%d", &num);

    if(num % 2 != 0)
        cont++;

    i++;
}

printf("Quantidade de impares: %d\n", cont);

return 0;

}
