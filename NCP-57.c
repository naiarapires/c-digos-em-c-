#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){

setlocale(LC_ALL, "portuguese");
	
printf("\n*****************************************************************************************");
printf("\n* Aluno: Naiara Cardoso Pires - RA: 0026332                                 *");
printf("\n* Programa NCP-57 - A central do brinquedo eletrônico                                   *");
printf("\n*****************************************************************************************\n\n");

char cor;

    printf("Digite a inicial da cor (V = Verde, A = Amarelo, E = Vermelho): ");
    scanf(" %c", &cor); 

    switch (cor) {
        case 'V':
        case 'v':
            printf("Vamos brincar lá fora!\n");
            break;
            
        case 'A':
        case 'a':
            printf("Estou ficando com soninho...\n");
            break;
            
        case 'E':
        case 'e':
            printf("Estou com fome, hora do lanche!\n");
            break;
            
        default:
            printf("Cor desconhecida\n");
            break;
    }

return 0;

}
