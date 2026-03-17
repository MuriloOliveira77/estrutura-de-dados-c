#include <stdio.h>
#include "arvore.h"

int main()
{
    struct No *raiz = NULL;
    struct No *arvoreVazia = NULL;
    struct No *resultado = NULL;

    raiz = inserirArvore(raiz, 20);
    raiz = inserirArvore(raiz, 30);
    raiz = inserirArvore(raiz, 30);
    raiz = inserirArvore(raiz, 14);
    raiz = inserirArvore(raiz, 13);
    raiz = inserirArvore(raiz, 15);
    raiz = inserirArvore(raiz, 40);
    raiz = inserirArvore(raiz, 40);
    raiz = inserirArvore(raiz, 35);
    raiz = inserirArvore(raiz, 11);
    raiz = inserirArvore(raiz, 12);
    raiz = inserirArvore(raiz, 4);
    raiz = inserirArvore(raiz, 3);
    raiz = inserirArvore(raiz, 60);
    raiz = inserirArvore(raiz, 1);
    imprimirArvore(raiz);
    if (arvoreVazia == NULL)
    {
        printf("Arvore vazia!\n");
        printf("------\n");
    }
    else
    {
        imprimirArvore(arvoreVazia);
    }

    resultado = buscarArvore(raiz, 35);
    if (resultado == NULL)
    {
        printf("Nao encontrou nada!\n");
    }
    else
    {
        printf("Encontrou: %d\n", resultado->valor);
        printf("------\n");
    }

    printf("Pre-Ordem:\n");
    imprimirArvorePreOrdem(raiz);
    printf("------\n");
    printf("Pos-Ordem:\n");
    imprimirArvorePosOrdem(raiz);
    printf("------\n");
}