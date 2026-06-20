#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-16                                                              *");
    printf("\n* Uma lanchonete criou uma promoção especial.                                  *");
    printf("\n* Se o número do pedido for múltiplo de 3, o cliente ganha um refrigerante.    *");
    printf("\n* Se for múltiplo de 5, ganha uma sobremesa.                                   *");
    printf("\n* Se for múltiplo dos dois, ganha os dois brindes.                             *");
    printf("\n* O programa deve verificar o número do pedido e informar qual prêmio ganhou.  *");
    printf("\n********************************************************************************\n");

    int numeroPedido;

    printf("Digite o número do pedido: ");
    scanf("%d", &numeroPedido);

    printf("\n--- Premiação da Promoção ---\n");

    if (numeroPedido % 3 == 0 && numeroPedido % 5 == 0) {
        printf("Parabéns! O pedido %d é múltiplo de 3 e 5.\n", numeroPedido);
        printf("Você ganhou: Um REFRIGERANTE e uma SOBREMESA!\n");
    }
    else if (numeroPedido % 3 == 0) {
        printf("Parabéns! O pedido %d é múltiplo de 3.\n", numeroPedido);
        printf("Você ganhou: Um REFRIGERANTE!\n");
    }
    else if (numeroPedido % 5 == 0) {
        printf("Parabéns! O pedido %d é múltiplo de 5.\n", numeroPedido);
        printf("Você ganhou: Uma SOBREMESA!\n");
    }
    else {
        printf("O pedido %d não é múltiplo de 3 ou 5.\n", numeroPedido);
        printf("Infelizmente este número não possui brindes. Obrigado pela preferência!\n");
    }

    return 0;
}
