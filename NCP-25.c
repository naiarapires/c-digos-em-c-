#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Naiara Cadoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-25 - Nota aprovação                                                     *");
printf("\n****************************************************************************************\n\n");

float media;

printf("Digite a média final: ");
scanf("%f", &media);

if(media>=7){
	printf("Aprovado");
}

else if(media>=6){
	printf("Recuperação");
}
else {
	printf("Reprovado");
}

return 0;

}
