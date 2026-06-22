#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-14 - Tipo de triângulo                                                   *");
printf("\n*****************************************************************************************\n\n");

float l1, l2, l3;

printf("Digite o valor do lado 1: ");
scanf("%f", &l1);

printf("Digite o valor do lado 2: ");
scanf("%f", &l2);

printf("Digite o valor do lado 3: ");
scanf("%f", &l3);

if (l1 == l2 && l2 == l3) {
    printf("Resultado: O suporte sera um triangulo EQUILATERO.\n");
} 

else if (l1 == l2 || l1 == l3 || l2 == l3) {
    printf("Resultado: O suporte sera um triangulo ISOSCELES.\n");  
} 

else {
    printf("Resultado: O suporte sera um triangulo ESCALENO.\n");
}

return 0;

}
