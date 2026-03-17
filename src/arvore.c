#include <stdio.h>
#include <stdlib.h>
#include "arvore.h"

struct No *inserirArvore(struct No *raiz, int valor)
{
    if (raiz == NULL)
    {
        struct No *novaNo;
        novaNo = (struct No *)malloc(sizeof(struct No));
        novaNo->valor = valor;
        novaNo->esquerda = NULL;
        novaNo->direita = NULL;
        return novaNo;
    }
    if (valor < raiz->valor)
    {
        raiz->esquerda = inserirArvore(raiz->esquerda, valor);
    }
    else
    {
        raiz->direita = inserirArvore(raiz->direita, valor);
    }

    return raiz;
}

void imprimirArvore(struct No *raiz)
{
    if (raiz == NULL)
    {
        return;
    }
    imprimirArvore(raiz->esquerda);
    printf("%d\n", raiz->valor);
    imprimirArvore(raiz->direita);
}
