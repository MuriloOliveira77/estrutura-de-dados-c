#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

int main()
{
    struct No *head = NULL;
    struct No *listaVazia = NULL;
    removerNo(&listaVazia, 10);
    inserirNo(&head, 10);
    inserirNo(&head, 20);
    inserirNo(&head, 30);
    inserirNo(&head, 40);
    inserirNo(&head, 50);
    inserirNo(&head, 60);
    ImprimirLista(head);
    removerNo(&head, 80);
    ImprimirLista(head);
    struct No *resultado = buscarNo(head, 6);
    if (resultado != NULL)
    {
        printf("Encontrou: %d\n", resultado->valor);
        printf("---------\n");
    }
    else
    {
        printf("Nao encontrou!\n");
    }
    inserirNoFinal(&head, 40);
    ImprimirLista(head);
    limparLista(&head);
    ImprimirLista(head);
    return 0;
}