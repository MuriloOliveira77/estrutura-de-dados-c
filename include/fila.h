#ifndef FILA_H
#define FILA_H

struct No
{
    int valor;
    struct No *proximo;
};

void enqueue(struct No **inicio, struct No **fim, int valor);
void dequeue(struct No **inicio);
void imprimirFila(struct No *inicio);

#endif