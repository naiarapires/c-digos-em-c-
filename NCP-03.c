#include <stdio.h>

int main() {
int pedido;

printf("Digite o numero do pedido: ");
scanf("%d", &pedido);

if (pedido % 3 == 0 && pedido % 5 == 0) {
printf("O cliente ganhou um refrigerante e uma sobremesa.\n");
}
else if (pedido % 3 == 0) {
printf("O cliente ganhou um refrigerante.\n");
}
else if (pedido % 5 == 0) {
printf("O cliente ganhou uma sobremesa.\n");
}
else {
printf("O cliente nao ganhou nenhum brinde.\n");
}

return 0;
}
