#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-35                                                              *");
    printf("\n* Um clube de matemática quer estudar a famosa sequência de Fibonacci.          *");
    printf("\n* O programa deve pedir um valor n e mostrar os primeiros termos da sequência   *");
    printf("\n********************************************************************************\n");

    int n, i;
    unsigned long long t1 = 0, t2 = 1, proximoTermo;

    printf("Digite a quantidade de termos (n) que deseja ver: ");
    scanf("%d", &n);

    printf("\n--- SEQUÊNCIA DE FIBONACCI (%d TERMOS) ---\n", n);

    if (n <= 0) {
        printf("Por favor, digite um número maior que zero.\n");
    }
    else if (n == 1) {
        printf("%llu\n", t1);
    }
    else {
        printf("%llu -> %llu", t1, t2);
        
        for (i = 3; i <= n; i++) {
            proximoTermo = t1 + t2;
            printf(" -> %llu", proximoTermo);
            t1 = t2;
            t2 = proximoTermo;
        }
        printf("\n");
    }

    return 0;
}
