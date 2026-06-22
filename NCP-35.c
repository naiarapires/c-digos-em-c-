#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-35 - Números de Fibonacci                                                *");
printf("\n*****************************************************************************************\n\n");

int n, i;

int a = 0, b = 1, proximo;

printf("Quantos termos da sequencia de Fibonacci deseja mostrar? ");
scanf("%d", &n);

printf("Sequencia de Fibonacci:\n");

for (i = 1; i <= n; i++) {
    printf("%d ", a);

    proximo = a + b;
    a = b;
    b = proximo;
}

    return 0;

}
