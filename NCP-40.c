#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-40 - Tabuada com while                                                   *");
printf("\n*****************************************************************************************\n\n");

int n, i = 1;

printf("Digite um número: ");
scanf("%d", &n);

while(i <= 10) {
    printf("%d x %d = %d\n", n, i, n*i);
    i++;
}

return 0;

}
