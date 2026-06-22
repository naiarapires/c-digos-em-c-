#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-23 - Maior de dois números                                               *");
printf("\n*****************************************************************************************\n\n");

int a, b;

printf("Digite dois numeros: ");
scanf("%d %d", &a, &b);

if (a > b){
    printf("Maior: %d\n", a);
}
    
else{
    printf("Maior: %d\n", b);
}

return 0;

}
