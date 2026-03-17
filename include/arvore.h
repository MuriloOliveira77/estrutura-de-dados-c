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
struct No *buscarArvore(struct No *raiz, int valor);
void imprimirArvorePosOrdem(struct No *raiz);
void imprimirArvorePreOrdem(struct No *raiz);

#endif