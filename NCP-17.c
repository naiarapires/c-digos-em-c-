#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-17 - O sensor do parque temático                                         *");
printf("\n*****************************************************************************************\n\n");

int altura;

printf("Qual a sua altura: ");
scanf("%d", &altura);

if (altura >= 140){
	printf("Liberado\n");
}

else{
    printf("Barrado\n");
}

return 0;

}
