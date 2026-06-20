#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-33                                                              *");
    printf("\n* Um aplicativo educacional deseja destacar os números múltiplos de 3 para os  *");
    printf("\n* alunos.                                                                      *");
    printf("\n* O programa deve listar todos os múltiplos de 3 entre 1 e 30.                 *");
    printf("\n********************************************************************************\n");

    int i;

    printf("--- MÚLTIPLOS DE 3 ENTRE 1 E 30 ---\n");

    for (i = 1; i <= 30; i++) {
        if (i % 3 == 0) {
            printf("%d ", i);
        }
    }

    printf("\n\n-----------------------------------\n");

    return 0;
}
