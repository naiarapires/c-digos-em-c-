#include <stdio.h>

int main() {
float altCaminhao, largCaminhao, compCaminhao;
float altCaixa, largCaixa, compCaixa;
int qtdAltura, qtdLargura, qtdComprimento;
int totalCaixas;

printf("Digite a altura do caminhao: ");
scanf("%f", &altCaminhao);

printf("Digite a largura do caminhao: ");
scanf("%f", &largCaminhao);

printf("Digite o comprimento do caminhao: ");
scanf("%f", &compCaminhao);

printf("Digite a altura da caixa: ");
scanf("%f", &altCaixa);

printf("Digite a largura da caixa: ");
scanf("%f", &largCaixa);

printf("Digite o comprimento da caixa: ");
scanf("%f", &compCaixa);

qtdAltura = altCaminhao / altCaixa;
qtdLargura = largCaminhao / largCaixa;
qtdComprimento = compCaminhao / compCaixa;

totalCaixas = qtdAltura * qtdLargura * qtdComprimento;

printf("Quantidade de caixas que cabem no caminhao: %d\n", totalCaixas);

return 0;
}
