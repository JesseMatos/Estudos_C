/*
Problema "Terreno"

Fazer um programa para ler as medidas da largura e comprimento de um terreno retangular com uma casa decimal,
bem como o valor do metro quadrado do terreno com duas casas decimais. Em seguida, o programa deve mostrar o
valor do terreno, bem como o valor do preço do terreno, ambos com duas casas decimais.
*/

#include <stdio.h>

int main()
{

    float largura, comprimento, valorMetroQuadrado;

    printf("Digite a largura do terreno: ");
    scanf("%f", &largura);

    printf("Digite o comprimento do terreno: ");
    scanf("%f", &comprimento);

    printf("Digite o valor do metro quadrado: ");
    scanf("%f", &valorMetroQuadrado);

    int area = largura * comprimento;
    int preco = area * valorMetroQuadrado;

    printf("Area do terreno = %.2d\n", area);
    printf("Preco do terreno = %.2d\n", preco);

    return 0;
}