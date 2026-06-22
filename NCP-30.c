#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-30 - Fatorial de um número                                               *");
printf("\n*****************************************************************************************\n\n");

int i, num, fat = 1;

printf("Digite um número inteiro positivos: ");
scanf("%d", &num);

for(i=num; i>=1; i--){
	fat=fat*i;
}

printf("O valor de %d fatorial é: %d", num, fat);

return 0;

}
