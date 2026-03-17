#include <stdio.h>
#include "arvore.h"

int main()
{
    struct No *raiz = NULL;
    struct No *arvoreVazia = NULL;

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
    printf("------\n");
    if (arvoreVazia == NULL)
    {
        printf("Arvore vazia!\n");
    }
    else
    {
        imprimirArvore(arvoreVazia);
    }
}