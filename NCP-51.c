#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-51 - Contagem regressiva de 10 a 1                                       *");
printf("\n*****************************************************************************************\n\n");

int i = 10;

do {
    printf("%d\n", i);
    i--;
} 

while (i >= 1);

return 0;

}
