#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-29                                                              *");
    printf("\n* Um jogo educativo precisa mostrar apenas os números pares para ensinar       *");
    printf("\n* matemática básica.                                                           *");
    printf("\n* O programa deve exibir todos os números pares entre 0 e 50.                  *");
    printf("\n********************************************************************************\n");

    int i;

    printf("--- NÚMEROS PARES DE 0 A 50 ---\n");

    for (i = 0; i <= 50; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    
    printf("\n\n--------------------------------\n");

    return 0;
}
