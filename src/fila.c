#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

void enqueue(struct No **inicio, struct No **fim, int valor)
{
    struct No *novoNo;

    novoNo = (struct No *)malloc(sizeof(struct No));
    novoNo->valor = valor;
    novoNo->proximo = NULL;
    if (*inicio == NULL)
    {
        *inicio = novoNo;
        *fim = novoNo;
    }
    else
    {
        (*fim)->proximo = novoNo;
        *fim = novoNo;
    }
}

void dequeue(struct No **inicio)
{
    if (*inicio == NULL)
    {
        printf("Fila Vazia\n");
        return;
    }
    else
    {
        struct No *temp = *inicio;
        *inicio = (*inicio)->proximo;
        free(temp);
    }
}

void imprimirFila(struct No *inicio)
{
    struct No *atual = inicio;

    while (atual != NULL)
    {
        printf("%d\n", atual->valor);
        atual = atual->proximo;
    }
    printf("------\n");
}
