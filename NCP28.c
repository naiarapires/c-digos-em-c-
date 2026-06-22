#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                             *");
printf("\n* Programa NCP-28 - Soma dos 100 primeiros números naturais                            *");
printf("\n****************************************************************************************\n\n");

int i, soma=0;

for(i=0; i<=100; i++){
	soma=soma+i;
}

printf("Soma de 1 até 100 é: %d", soma);

return 0;

}
