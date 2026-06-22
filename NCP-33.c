#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-33 - Múltiplos de 3 entre 1 e 30                                        *");
printf("\n****************************************************************************************\n\n");

int i;

for(i=1; i<=30; i++){
	if(i%3 == 0){
		printf("Os múltiplos de 3 do 1 a 30 são: %d\n", i);
	}
}

return 0;

}
