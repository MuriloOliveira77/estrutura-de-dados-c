#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

struct No *criarNo(int valor)
{
    struct No *novoNo;
    novoNo = (struct No *)malloc(sizeof(struct No));
    novoNo->valor = valor;
    novoNo->proximo = NULL;
    return novoNo;
}

void inserirNo(struct No **head, int valor)
{
    struct No *novoNo = criarNo(valor);
    if (*head == NULL)
    {
        *head = novoNo;
    }
    else
    {
        novoNo->proximo = *head;
        *head = novoNo;
    }
}

void ImprimirLista(struct No *head)
{
    struct No *atual = head;
    while (atual != NULL)
    {
        printf("%d\n", atual->valor);
        atual = atual->proximo;
    }
    printf("------\n");
}

void removerNo(struct No **head, int valor)
{
    if (*head == NULL)
    {
        printf("Lista vazia\n");
        printf("------\n");
        return;
    }
    if ((*head)->valor == valor)
    {
        struct No *temp = *head;

        *head = (*head)->proximo;

        free(temp);
    }
    else
    {
        struct No *atual = *head;
        struct No *anterior = NULL;
        while (atual != NULL && atual->valor != valor)
        {
            anterior = atual;
            atual = atual->proximo;
        }
        if (atual == NULL)
        {
            printf("O valor nao foi encontrado!\n");
            printf("------\n");
            return;
        }

        (anterior->proximo) = (atual->proximo);

        free(atual);
    }
}

struct No *buscarNo(struct No *head, int valor)
{
    struct No *atual = head;
    while (atual != NULL)
    {
        if (atual->valor == valor)
        {
            return atual;
        }
        atual = atual->proximo;
    }

    return NULL;
}

void inserirNoFinal(struct No **head, int valor)
{
    struct No *novoNo = criarNo(valor);
    if (*head == NULL)
    {
        *head = novoNo;
        return;
    }
    else
    {
        struct No *atual = *head;
        while (atual->proximo != NULL)
        {
            atual = atual->proximo;
        }

        atual->proximo = novoNo;
    }
}

void limparLista(struct No **head)
{
    struct No *atual = *head;
    struct No *temp = NULL;
    while (atual != NULL)
    {
        temp = atual->proximo;
        free(atual);
        atual = temp;
    }
    *head = NULL;
}
