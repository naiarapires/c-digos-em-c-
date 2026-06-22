#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-31 - Contagem regressiva                                                *");
printf("\n****************************************************************************************\n\n");

int i;

for(i=10; i>=1; i--){
	printf("%d\n", i);
	sleep(1);
}

return 0;

}
