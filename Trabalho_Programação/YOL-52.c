#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-52                                                              *");
    printf("\n* Um sistema de pontuação recebe vários valores digitados pelo usuário.        *");
    printf("\n* Os números devem ser somados continuamente até que seja digitado um número   *");
    printf("\n* múltiplo de 10. Ao final, o programa deve mostrar a soma total.              *");
    printf("\n********************************************************************************\n");

    int numero;
    int soma = 0;

    printf("--- ACUMULADOR DE PONTOS --- \n");
    printf("Os valores serão somados até que um múltiplo de 10 seja inserido.\n\n");

    do {
        printf("Digite um número: ");
        scanf("%d", &numero);
        soma = soma + numero;
    } while (numero % 10 != 0);

    printf("\nSistema interrompido (Múltiplo de 10 detectado).\n");
    printf("A soma total de todos os valores informados é: %d\n", soma);

    return 0;
}
