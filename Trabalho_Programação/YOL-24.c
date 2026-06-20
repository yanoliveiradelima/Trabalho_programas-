#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-24                                                              *");
    printf("\n* Um sistema de cadastro eleitoral precisa verificar se uma pessoa já possui   *");
    printf("\n* idade para votar.                                                            *");
    printf("\n* O usuário informa sua idade, e o programa deve dizer se ele pode ou não votar.*");
    printf("\n********************************************************************************\n");

    int idade;

    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    printf("\n--- VERIFICAÇÃO ELEITORAL ---\n");

    if (idade >= 16) {
        printf("Com %d anos, você JÁ PODE votar!\n", idade);
        if (idade >= 18 && idade <= 70) {
            printf("Status: O voto é OBRIGATÓRIO.\n");
        } else {
            printf("Status: O voto é FACULTATIVO.\n");
        }
    }
    else {
        printf("Com %d anos, você NÃO PODE votar.\n", idade);
        printf("Status: Idade mínima para votar é 16 anos.\n");
    }

    return 0;
}
