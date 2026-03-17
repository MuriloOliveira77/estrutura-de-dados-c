#ifndef ARVORE_H
#define ARVORE_H

struct No
{
    int valor;
    struct No *esquerda;
    struct No *direita;
};

struct No *inserirArvore(struct No *raiz, int valor);
void imprimirArvore(struct No *raiz);

#endif