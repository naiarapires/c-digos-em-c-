#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                  *");
printf("\n* Programa NCP-58 - Calculadora de bolso de 4 operações                                 *");
printf("\n*****************************************************************************************\n\n");

float n1, n2;

char op;

printf("Digite dois números: ");
scanf("%f %f", &n1, &n2);

printf("Digite a operação (+,-,*,/): ");
scanf(" %c", &op);

switch(op) {
    case '+':
        printf("Resultado = %.2f\n", n1 + n2);
        break;

    case '-':
        printf("Resultado = %.2f\n", n1 - n2);
        break;

    case '*':
        printf("Resultado = %.2f\n", n1 * n2);
        break;

    case '/':
        if(n2 != 0)
            printf("Resultado = %.2f\n", n1 / n2);
        else
            printf("Divisão por zero não permitida.\n");
        break;

    default:
        printf("Operação matemática não reconhecida.\n");
}


return 0;

}
