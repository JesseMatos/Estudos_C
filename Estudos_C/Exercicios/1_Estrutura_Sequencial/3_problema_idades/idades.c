/*
Problema "Idades"

Fazer um programa para ler o nome e idade de duas pessoas. Ao final mostrar uma mensagem com os nomes
e a idade média entre essas pessoas, com uma casa decimal.
*/

#include <stdio.h>

int main()
{

    char pessoa1[50], pessoa2[50];
    float idadePessoa1, idadePessoa2, media;

    printf("Dados da primeira pessoa:\n");
    printf("Nome: ");
    scanf(" %49[^\n]", pessoa1);
    printf("Idade: ");
    scanf("%f", &idadePessoa1);

    printf("Dados da segunda pessoa:\n");
    printf("Nome: ");
    scanf(" %49[^\n]", pessoa2);
    printf("Idade: ");
    scanf("%f", &idadePessoa2);

    media = (idadePessoa1 + idadePessoa2) / 2.0;

    printf("A idade média de %s e %s é de %.1f anos\n", pessoa1, pessoa2, media);

    return 0;
}