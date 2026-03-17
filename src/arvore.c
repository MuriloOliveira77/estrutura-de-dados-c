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
struct No *buscarArvore(struct No *raiz, int valor)
{
    if (raiz == NULL)
    {
        return NULL;
    }
    if (valor == raiz->valor)
    {
        return raiz;
    }
    if (valor < raiz->valor)
    {
        return buscarArvore(raiz->esquerda, valor);
    }
    if (valor > raiz->valor)
    {
        return buscarArvore(raiz->direita, valor);
    }
}

void imprimirArvorePreOrdem(struct No *raiz)
{

    if (raiz == NULL)
    {
        return;
    }
    printf("%d\n", raiz->valor);
    imprimirArvorePreOrdem(raiz->esquerda);
    imprimirArvorePreOrdem(raiz->direita);
}
void imprimirArvorePosOrdem(struct No *raiz)
{
    if (raiz == NULL)
    {
        return;
    }
    imprimirArvorePosOrdem(raiz->esquerda);
    imprimirArvorePosOrdem(raiz->direita);
    printf("%d\n", raiz->valor);
}
