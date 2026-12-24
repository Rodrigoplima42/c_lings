// Exercício 87: Um nó na frente
//
// Em um array, pôr um item no começo empurra todos os outros. Em uma lista
// ligada, basta criar um nó que aponte para o antigo primeiro. O novo começo da
// lista passa a ser ele.
//
// A lista vazia é um NULL.

#include "teste.h"

typedef struct No {
    int valor;
    struct No *proximo;
} No;

/** Devolve o novo começo da lista. */
No *inserir(No *lista, int valor) {
    No *novo = malloc(sizeof *novo);
    novo->valor = valor;
    lista->proximo = novo;
    return lista;
}

int main(void) {
    No *lista = NULL;
    lista = inserir(lista, 20);
    lista = inserir(lista, 10);

    igual(lista->valor, 10);
    igual(lista->proximo->valor, 20);
    igual((void *)lista->proximo->proximo, NULL);

    free(lista->proximo);
    free(lista);
    return 0;
}
