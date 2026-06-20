
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese"); 
    printf("\n************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                    *");
    printf("\n* Programa YOL-14                                           *");
    printf("\n* Uma fabrica de estruturas metalicas produz suportes em   *");
    printf("\n* formato de triangulo para eventos e construcoes. Antes   *");
    printf("\n* da fabricacao, o sistema precisa verificar o tipo do      *");
    printf("\n* triangulo com base nas medidas informadas pelo operador.  *");
    printf("\n************************************************************\n");

    float lado1, lado2, lado3;

    printf("\nDigite o primeiro lado do triangulo: ");
    scanf("%f", &lado1);

    printf("Digite o segundo lado do triangulo: ");
    scanf("%f", &lado2);

    printf("Digite o terceiro lado do triangulo: ");
    scanf("%f", &lado3);

    printf("\n--- Resultado ---\n");

    if (lado1 == lado2 && lado2 == lado3) {
        printf("O triangulo e: Equilatero\n");
    } 
    else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
        printf("O triangulo e: Isosceles\n");
    } 
    else {
        printf("O triangulo e: Escaleno\n");
    }

    return 0;
}
	
