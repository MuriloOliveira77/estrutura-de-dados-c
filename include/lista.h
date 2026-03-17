#ifndef LISTA_H
#define LISTA_H

struct No
{
    int valor;
    struct No *proximo;
};

struct No *criarNo(int valor);

void inserirNo(struct No **head, int valor);

void ImprimirLista(struct No *head);

void removerNo(struct No **head, int valor);

struct No *buscarNo(struct No *head, int valor);

void inserirNoFinal(struct No **head, int valor);

void limparLista(struct No **head);

#endif
