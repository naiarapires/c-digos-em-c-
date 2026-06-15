#include <stdio.h>

int main() {
int altura;

printf("Digite a altura da crianca em centimetros: ");
scanf("%d", &altura);

if (altura >= 140) {
printf("Luz verde: Liberado para entrar na montanha-russa.\n");
} else {
printf("Luz vermelha: Entrada nao permitida.\n");
}

return 0;
} 
