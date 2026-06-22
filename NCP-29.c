#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-29 - Números pares de 0 a 50                                             *");
printf("\n*****************************************************************************************\n\n");

int i;

for(i=0; i<=50; i++){
	if(i%2 == 0){
		printf("%d\n",i);
	}
}

return 0;

}
