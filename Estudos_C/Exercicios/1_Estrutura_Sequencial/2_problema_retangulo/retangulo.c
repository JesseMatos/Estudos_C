/*
Problema "Retangulo"

Fazer um programa para ler as medidas da base e a altura de um retângulo. Em seguida, mostrar o valor da área,
perímetro e diagnonal deste retângulo, com quatro casas decimais.
*/

#include <stdio.h>
#include <math.h>

int main()
{

    float base, altura;

    printf("Base do retangulo: ");
    scanf("%f", &base);

    printf("Altura do retangulo: ");
    scanf("%f", &altura);

    float area = base * altura;
    float perimetro = 2 * (base + altura);
    float diagonal = sqrt(pow(base, 2) + pow(altura, 2));

    printf("AREA = %.4f\n", area);
    printf("PERIMETRO = %.4f\n", perimetro);
    printf("DIAGONAL = %.4f\n", diagonal);

    return 0;
}