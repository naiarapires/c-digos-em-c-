#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-22 - Par ou impar                                                   *");
printf("\n*****************************************************************************************\n\n");

int num;

printf("Digite um número: ");
scanf("%d", &num);

if (num % 2 == 0){
    printf("Par\n");
}

else{
    printf("Impar\n");
}

return 0;

}
