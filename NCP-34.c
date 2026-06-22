#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-34 - Verificar se um número é primo                                     *");
printf("\n****************************************************************************************\n\n");

int i, num, primo=1;

printf("Digite um número: ");
scanf("%d", &num);

for(i=2; i<num; i++){
    if(num % i == 0){
        primo = 0;
    }
}

if(primo == 1){
    printf("É primo!");
} 
else {
    printf("Não é primo!");
}
return 0;

}
