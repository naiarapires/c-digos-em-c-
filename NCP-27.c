#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Naiara Cadoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-27 - Tabuada de um número                                               *");
printf("\n****************************************************************************************\n\n");

int i, num;

printf("Digite um valor para a tabuada: ");
scanf("%d", &num);

for(i=1; i<=10;i++){
	printf("%d * %d = %d\n", i, num, i*num);
}

return 0;

}
