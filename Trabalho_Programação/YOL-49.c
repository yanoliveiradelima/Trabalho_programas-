#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-49                                                              *");
    printf("\n* Uma escola criou um sistema simples para liberar o acesso ao laboratório de  *");
    printf("\n* informática.                                                                 *");
    printf("\n* O programa deve solicitar a senha do usuário repetidamente até que ele       *");
    printf("\n* digite a senha correta (1111).                                               *");
    printf("\n********************************************************************************\n");

    int senha;

    printf("--- ACESSO AO LABORATÓRIO --- \n");

    do {
        printf("Digite a senha de acesso: ");
        scanf("%d", &senha);

        if (senha != 1111) {
            printf("Senha incorreta. Tente novamente!\n\n");
        }
    } while (senha != 1111);

    printf("\nAcesso liberado!\n");

    return 0;
}
