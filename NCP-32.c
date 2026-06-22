#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-32 - Quadrado dos números de 1 a 10                                     *");
printf("\n****************************************************************************************\n\n");

int i;

for(i=1; i<=10; i++){
	printf("O valor de %d ao quadrado é: %d\n", i, i*i);
}

return 0;

}
