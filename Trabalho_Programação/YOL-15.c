#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                    *");
    printf("\n* Programa YOL-15                                           *");
    printf("\n* Uma empresa de logistica precisa calcular quantas caixas  *");
    printf("\n* podem ser transportadas em um caminhao sem ultrapassar    *");
    printf("\n* o espaco disponivel.                                      *");
    printf("\n* O sistema deve receber as dimensoes do caminhao e das     *");
    printf("\n* caixas altura, largura e comprimento e calcular quantas   *");
    printf("\n* caixas cabem no interior do veiculo                       *");
    printf("\n************************************************************\n");

    float altCaminhao, largCaminhao, compCaminhao;
    float volCaminhao;
    float altCaixa, largCaixa, compCaixa;
    float volCaixa;

    int quantidadeCaixas;

   
    printf("--- DIMENSÕES DO CAMINHÃO ---\n");
    printf("Digite a altura do caminhão (em metros): ");
    scanf("%f", &altCaminhao);
    printf("Digite a largura do caminhão (em metros): ");
    scanf("%f", &largCaminhao);
    printf("Digite o comprimento do caminhão (em metros): ");
    scanf("%f", &compCaminhao);

    
    printf("\n--- DIMENSÕES DA CAIXA ---\n");
    printf("Digite a altura da caixa (em metros): ");
    scanf("%f", &altCaixa);
    printf("Digite a largura da caixa (em metros): ");
    scanf("%f", &largCaixa);
    printf("Digite o comprimento da caixa (em metros): ");
    scanf("%f", &compCaixa);

    
    volCaminhao = altCaminhao * largCaminhao * compCaminhao;
    volCaixa = altCaixa * largCaixa * compCaixa;

   
    quantidadeCaixas = (int)(volCaminhao / volCaixa);

    
    printf("\n--- RESULTADO DO PLANEJAMENTO ---\n");
    printf("Volume total do caminhão: %.2f m³\n", volCaminhao);
    printf("Volume de cada caixa: %.4f m³\n", volCaixa);
    printf("Quantidade máxima de caixas que cabem no caminhão: %d\n", quantidadeCaixas);

    return 0;
}
