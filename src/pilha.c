#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

void push(struct No **topo, int valor)
{
    struct No *novoNo = malloc(sizeof(struct No));
    novoNo->valor = valor;
    novoNo->proximo = NULL;
    if (*topo == NULL)
    {
        *topo = novoNo;
    }
    else
    {

        novoNo->proximo = *topo;
        *topo = novoNo;
    }
}

void pop(struct No **topo)
{
    if (*topo == NULL)
    {
        printf("A pilha esta vazia!\n");
        printf("------\n");
        return;
    }
    struct No *temp = *topo;
    *topo = (*topo)->proximo;
    free(temp);
}

void imprimirPilha(struct No *topo)
{
    struct No *atual = topo;
    while (atual != NULL)
    {
        printf("%d\n", atual->valor);
        atual = atual->proximo;
    }
    printf("------\n");
}