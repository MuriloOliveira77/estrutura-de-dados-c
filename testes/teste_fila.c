#include <stdio.h>
#include "fila.h"

int main()
{
    struct No *inicio = NULL;
    struct No *fim = NULL;
    struct No *filaVazia = NULL;

    enqueue(&inicio, &fim, 10);
    enqueue(&inicio, &fim, 20);
    enqueue(&inicio, &fim, 30);
    imprimirFila(inicio);
    dequeue(&inicio);
    dequeue(&filaVazia);
    imprimirFila(inicio);
    return 0;
}