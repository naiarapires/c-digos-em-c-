#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-54 - Validar números entre 1 e 5                                         *");
printf("\n*****************************************************************************************\n\n");

int nivel;

do {
    printf("Digite um número entre 1 e 5: ");
    scanf("%d", &nivel);
} 

while (nivel < 1 || nivel > 5);

printf("Nível escolhido: %d\n", nivel);

return 0;

}
