#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-17                                                              *");
    printf("\n* Você foi contratado para programar o sistema de segurança de uma nova        *");
    printf("\n* montanha-russa em um parque de diversões. Por motivos de segurança, existe   *");
    printf("\n* uma altura mínima de 140 centímetros (1,40m) para poder entrar no brinquedo. *");
    printf("\n* Na entrada, há um sensor digital que mede a altura da criança em             *");
    printf("\n* centímetros. O seu trabalho é criar o algoritmo que lê essa altura e decide  *");
    printf("\n* se o painel vai acender a luz verde (liberado) ou a luz vermelha (barrado).  *");
    printf("\n********************************************************************************\n");

    int alturaCrianha;

    printf("Digite a altura medida pelo sensor (em centímetros): ");
    scanf("%d", &alturaCrianha);

    printf("\n--- PAINEL DE SEGURANÇA ---\n");

    if (alturaCrianha >= 140) {
        printf("Resultado: [ LUZ VERDE ]\n");
        printf("Status: Acesso LIBERADO para a montanha-russa!\n");
    }
    else {
        printf("Resultado: [ LUZ VERMELHA ]\n");
        printf("Status: Acesso BARRADO por motivos de segurança (Altura mínima: 140cm).\n");
    }

    return 0;
}
