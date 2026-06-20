#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-23                                                              *");
    printf("\n* Dois atletas registraram suas pontuações em uma prova.                       *");
    printf("\n* O sistema precisa identificar qual foi a maior pontuação.                    *");
    printf("\n* O programa deve receber dois números e mostrar qual deles é o maior          *");
    printf("\n********************************************************************************\n");

    float pontuacao1, pontuacao2;

    printf("Digite a pontuação do primeiro atleta: ");
    scanf("%f", &pontuacao1);

    printf("Digite a pontuação do segundo atleta: ");
    scanf("%f", &pontuacao2);

    printf("\n--- RESULTADO DA COMPETIÇÃO ---\n");

    if (pontuacao1 > pontuacao2) {
        printf("A maior pontuação foi do Primeiro Atleta: %.2f\n", pontuacao1);
    }
    else if (pontuacao2 > pontuacao1) {
        printf("A maior pontuação foi do Segundo Atleta: %.2f\n", pontuacao2);
    }
    else {
        printf("Houve um EMPATE! Ambos os atletas marcaram %.2f pontos.\n", pontuacao1);
    }

    return 0;
}
