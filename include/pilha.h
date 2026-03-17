#ifndef PILHA_H
#define PILHA_H

struct No
{
    int valor;
    struct No *proximo;
};

void push(struct No **topo, int valor);

void pop(struct No **topo);

void imprimirPilha(struct No *topo);

#endif