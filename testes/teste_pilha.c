#include <stdio.h>
#include "pilha.h"

int main()
{
    struct No *topo = NULL;
    struct No *pilhaVazia = NULL;
    push(&topo, 10);
    push(&topo, 20);
    push(&topo, 30);
    imprimirPilha(topo);
    pop(&topo);
    pop(&pilhaVazia);
    imprimirPilha(topo);
    return 0;
}