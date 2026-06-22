#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-41 - Número primo com while                                              *");
printf("\n*****************************************************************************************\n\n");

    int n, i = 2, primo = 1;

    printf("Digite um número: ");
    scanf("%d", &n);

    if (n <= 1) {
        primo = 0;
    } 
    else {
        while (i < n) {
            if (n % i == 0) {
                primo = 0; 
                break;     
            }
            i++;
        }
    }

    if (primo) {
        printf("Primo\n");
    } else {
        printf("Não primo\n");
    }

    return 0;  
    
}
